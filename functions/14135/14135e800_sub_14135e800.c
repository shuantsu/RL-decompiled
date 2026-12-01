/* sub_14135e800 @ 0x14135e800
 * 440 bytes, 30 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135e844 EnterCriticalSection (import)
 *   0x14135e84d sub_14135e2d0
 *   0x14135e886 LeaveCriticalSection (import)
 *   0x14135e8a9 ReleaseMutex (import)
 *   0x14135e8c5 ReleaseSemaphore (import)
 *   0x14135e8ce sub_14135ce00
 *   0x14135e8e3 WaitForSingleObject (import)
 *   0x14135e8ee EnterCriticalSection (import)
 *   0x14135e94b ResetEvent (import)
 *   0x14135e964 LeaveCriticalSection (import)
 *   0x14135e98a WaitForSingleObject (import)
 * structure: 14 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14135e800(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14135e2d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14135e800_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14135e800_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135e800_1) == 40, "");

struct s_14135e800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14135e800_33 * */
    uint64_t f0x30_64; /* struct s_14135e800_33 * */
    uint64_t f0x38_64; /* struct s_14135e800_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135e800_0) == 64, "");

struct s_14135e800_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135e800_32) == 16, "");

struct s_14135e800_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_14135e800_33 * */
    uint64_t f0x10_64; /* struct s_14135e800_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135e800_33) == 24, "");

struct s_14135e800_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135e800_34) == 16, "");

// 0x14135e800 sub_14135e800 (440 bytes)
// likely: the result; parameter a3 (heuristic)
int8_t sub_14135e800(struct s_14135e800_0 *a1, struct s_14135e800_1 *a2, uint32_t a3)
{
    uint8_t v1, v6;
    uint32_t v2;
    struct s_14135e800_33 *v3, *v9, *v12;
    uint64_t v4, v7, v8, v11, v13, v14;
    struct s_14135e800_32 *v5, *v15;
    struct s_14135e800_34 *v10;

    v1 = 0;
    v2 = *(uint32_u *)(a2->f0x20_64 + 12);
    if (v2 == 0) {
        return 0;
    }
    EnterCriticalSection() /* likely */;
    v3 = (struct s_14135e800_33 *)sub_14135e2d0(a1);
    v4 = a1->f0x38_64;
    if (v4 == 0) {
        v3->f0x10_64 = 0;
        v3->f0x8_64 = 0;
        a1->f0x30_64 = (uint64_t)v3;
    } else {
        v3->f0x10_64 = v4;
        *(ptr_u *)(a1->f0x38_64 + 8) = v3;
        v3->f0x8_64 = 0;
    }
    a1->f0x38_64 = (uint64_t)v3;
    LeaveCriticalSection(a1) /* likely */;
    v5 = (struct s_14135e800_32 *)a2->f0x20_64;
    v6 = v5->f0x8_8;
    v5->f0xc_32 = 0;
    if (v6 == 0) {
        ReleaseSemaphore(*(uint64_u *)a2->f0x20_64, 1, 0) /* likely */;
    } else if (v2 != 0) {
        v7 = v2;
        do {
            ReleaseMutex(*(uint64_u *)a2->f0x20_64) /* likely */;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    sub_14135ce00(a2);
    v8 = WaitForSingleObject(v3->f0x0_64, a3 == -1 ? 0xffffffff : a3) /* likely */;
    EnterCriticalSection(a1) /* likely */;
    if (((uint32_t)v8 & 0xffffff7f) == 0) {
        v1 = 1;
    } else {
        v9 = (struct s_14135e800_33 *)a1->f0x30_64;
        if (v9 != NULL) {
            while (v9 != v3) {
                v9 = (struct s_14135e800_33 *)v9->f0x8_64;
                if (v9 == NULL) goto L_b23;
            }
            v10 = (struct s_14135e800_34 *)v3->f0x10_64;
            v11 = v3->f0x8_64;
            if (v10 == NULL) {
                a1->f0x30_64 = v11;
            } else {
                v10->f0x8_64 = v11;
            }
            v12 = (struct s_14135e800_33 *)v3->f0x8_64;
            v13 = v3->f0x10_64;
            if (v12 == NULL) {
                a1->f0x38_64 = v13;
            } else {
                v12->f0x10_64 = v13;
            }
        }
    }
L_b23:
    ResetEvent(v3->f0x0_64) /* likely */;
    v3->f0x8_64 = a1->f0x28_64;
    v3->f0x10_64 = 0;
    a1->f0x28_64 = (uint64_t)v3;
    LeaveCriticalSection(a1) /* likely */;
    if (v2 == 0) {
        return v1;
    }
    v14 = v2;
    do {
        v15 = (struct s_14135e800_32 *)a2->f0x20_64;
        if ((uint32_t)WaitForSingleObject(v15->f0x0_64, 0xffffffff) /* likely */ == 0) {
            v15->f0xc_32 = v15->f0xc_32 + 1;
        }
        v14 = v14 - 1;
    } while (v14 != 0);
    return v1;
}
