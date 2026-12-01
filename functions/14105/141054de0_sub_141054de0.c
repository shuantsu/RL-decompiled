/* sub_141054de0 @ 0x141054de0
 * 416 bytes, 28 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141054e60 EnterCriticalSection (import)
 *   0x141054e70 LeaveCriticalSection (import)
 *   0x141054e94 LeaveCriticalSection (import)
 *   0x141054eff (indirect)
 *   0x141054f16 SetEvent (import)
 *   0x141054f2d (indirect)
 *   0x141054f43 sub_140fb7fe0
 *   0x141054f5e (indirect)
 * structure: 16 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i64@rax sub_141054de0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141054de0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141054de0_2) == 9, "");

struct class_141f1e9d8; /* likely: a class, its layout is in types.h */

struct s_141054de0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141054de0_32) == 76, "");

struct s_141054de0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141054de0_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141054de0_33) == 24, "");

struct s_140fb7fe0_0; /* likely: accessed elsewhere (types.h) */

// 0x141054de0 sub_141054de0 (416 bytes)
// likely: the result (heuristic)
uint64_t sub_141054de0(struct class_141f1e9d8 *a1, uint32_t a2, struct s_141054de0_2 *a3, uint64_t a4, uint32_t a5)
{
    struct s_141054de0_32 *v1;
    int32_t v2, v7, v13, v14;
    void *v3, *v15, *v17, *v18, *v19;
    uint32_t v4, v5, v10, v11, v16, v20;
    struct s_141054de0_33 *v6;
    uint64_t v8, v9;
    bool v12;
    uint32_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint16_t local_2c;
    uint8_t local_2a;
    uint16_t local_29;
    uint64_t local_20;

    v1 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v2 = v1->f0x0_32;
        if (v2 < 0) {
            v3 = (void *)v1 + 8;
            EnterCriticalSection(v3) /* likely */;
            if ((int32_t)v1->f0x0_32 < 0) break;
            LeaveCriticalSection(v3) /* likely */;
        } else {
            v4 = v1->f0x0_32;
            v1->f0x0_32 = (uint32_t)v2 == v4 ? (uint32_t)(v2 + 1) : v4;
            if ((uint32_t)v2 == v4) break;
        }
    }
    v5 = v1->f0x48_32;
    if (v5 == 0) {
        v6 = NULL;
    } else {
        v6 = *(ptr_u *)(v1->f0x40_64 + ((uint64_t)(a2 % v5) << 3));
        if (v6 != NULL) {
            while (v6->f0x10_32 != a2) {
                v6 = (struct s_141054de0_33 *)v6->f0x8_64;
                if (v6 == NULL) break;
            }
        }
        if (v6 != NULL) {
            v6->f0x14_32 = v6->f0x14_32 + 1;
        }
    }
    v7 = v1->f0x0_32;
    if (v7 < 0) {
        v8 = LeaveCriticalSection((void *)v1 + 8) /* likely */;
    } else {
        v9 = (uint32_t)v7;
        for (;;) {
            v10 = v9 - 1;
            v11 = v1->f0x0_32;
            v12 = (uint32_t)v9 == v11;
            v1->f0x0_32 = v12 ? v10 : v11;
            if (v12) break;
            v13 = v1->f0x0_32;
            if (v13 <= -1) {
                v8 = LeaveCriticalSection((void *)v1 + 8) /* likely */;
                goto L_b18;
            }
            v9 = (uint32_t)v13;
        }
        if (v10 != 0) {
            v8 = v12 ? v9 : (uint64_t)v11;
        } else {
            v14 = v1->f0x30_32;
            if (v14 < 1) {
                v8 = (uint32_t)v14;
            } else {
                v8 = SetEvent(v1->f0x38_64) /* likely */;
            }
        }
    }
L_b18:
    v15 = (void *)(v6 == NULL ? 0 : (uint64_t)v6 - 16);
    if (v15 == NULL) {
        return v8;
    }
    v16 = a5;
    if ((a3->f0x8_8 & 7) != 1) {
        VCALL(v15, 19)(v15, a4, a1, 0) /* likely */;
    } else {
        local_34 = a3->f0x0_32;
        v17 = *(ptr_u *)v15;
        local_29 = 0;
        local_20 = 0;
        local_2c = 0;
        local_2a = 0;
        local_30 = 4;
        local_48 = 0;
        local_40 = a4;
        local_38 = v16;
        VTCALL(v17, 17)(v15, &local_48) /* likely */;
    }
    sub_140fb7fe0(*(uint64_u *)&g_142517c30, v15, a4, v16);
    v18 = v15 + 16;
    v19 = v15 + 36;
    v20 = *(uint32_u *)v19;
    *(uint32_u *)v19 = v20 - 1;
    if (v20 != 1) {
        v8 = v20;
    } else {
        v8 = VCALL(v18, 3)(v18) /* likely */;
    }
    return v8;
}
