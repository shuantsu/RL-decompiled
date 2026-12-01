/* sub_14137b150 @ 0x14137b150
 * 344 bytes, 17 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137b172 EnterCriticalSection (import)
 *   0x14137b192 (indirect)
 *   0x14137b1a8 sub_14137a620
 *   0x14137b1eb sub_14137a1c0
 *   0x14137b202 (indirect)
 *   0x14137b213 class_14200c550::class_14200c550
 *   0x14137b237 sub_14137ae70
 *   0x14137b24a sub_14137a430
 *   0x14137b27c sub_14135f680
 *   0x14137b28d LeaveCriticalSection (import)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i32@rax sub_14137b150(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14137b150_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14137b150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14137b150_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137b150_0) == 72, "");

struct s_14137b150_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137b150_2) == 16, "");

struct s_14137b150_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct class_3719 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137b150_1) == 16, "");

struct s_14137b150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137b150_32) == 16, "");

struct s_14137b150_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137b150_33) == 12, "");

struct class_14200c550; /* likely: a class, its layout is in types.h */

// 0x14137b150 sub_14137b150 (344 bytes)
// likely: the result (heuristic)
int32_t sub_14137b150(struct s_14137b150_0 *a1, struct s_14137b150_1 *a2, struct s_14137b150_2 *a3)
{
    void *v1, *v7, *v13;
    uint64_t v2, v4, v8, v10;
    int64_t v3;
    struct class_14200c550 *v5, *v15;
    uint32_t v6, v9, v11;
    bool v12;
    struct class_14200c550 *v14;
    uint32_t local_28;
    uint64_t local_20;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)a1 + 24;
    EnterCriticalSection(v1) /* likely */;
    if (a1->f0x40_64 != 0) {
        v2 = a3->f0x0_64;
        if (v2 != 0) {
            v2 = VCALL(v2, 4)(v2, a3->f0x8_64) /* likely */;
        }
        v3 = sub_14137a620((void *)a1 + 64, a3, *(uint64_u *)(a1->f0x40_64 + 8) & v2);
        if (v3 >= 0) {
            v4 = ((v3 + 1) << 5) + a1->f0x40_64;
            if (v4 != 0) {
                if (*(uint32_u *)v4 != 0) {
                    v5 = *(ptr_u *)(v4 + 8);
                    a2->f0x8_64 = (uint64_t)v5;
                    a2->f0x0_32 = 2;
                    sub_14135f680(v5);
                    v6 = a2->f0x0_32;
                    LeaveCriticalSection(v1) /* likely */;
                    return v6;
                }
                v7 = (void *)(v4 + 8);
                v8 = *(uint64_u *)v7 + 8;
                for (;;) {
                    v9 = *(uint32_u *)v8;
                    if (v9 == 0) break;
                    v10 = v9;
                    v11 = *(uint32_u *)v8;
                    v12 = (uint32_t)v10 == v11;
                    *(uint32_u *)v8 = v12 ? (uint32_t)(v10 + 1) : v11;
                    if (v12) {
                        a2->f0x8_64 = *(uint64_u *)v7;
                        a2->f0x0_32 = 1;
                        v6 = a2->f0x0_32;
                        LeaveCriticalSection(v1) /* likely */;
                        return v6;
                    }
                }
                sub_14137a1c0((void *)a1 + 64, a3);
            }
        }
    }
    v13 = *(ptr_u *)&g_14251f348;
    v14 = (struct class_14200c550 *)VCALL(v13, 10)(v13, 152, 0) /* likely */;
    if (v14 != NULL) {
        v15 = (struct class_14200c550 *)class_14200c550__ctor(v14, a1, a3);
        if (v15 != NULL) {
            local_28 = 1;
            local_20 = (uint64_t)v15;
            sub_14137a430((void *)a1 + 64, (void *)a1 + 64, &local_28, sub_14137ae70(shadow_0, &local_28));
            a2->f0x8_64 = (uint64_t)v15;
            a2->f0x0_32 = 3;
            v6 = 3;
            LeaveCriticalSection(v1) /* likely */;
            return v6;
        }
    }
    v6 = 4;
    LeaveCriticalSection(v1) /* likely */;
    return v6;
}
