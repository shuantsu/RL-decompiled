/* sub_14164f090 @ 0x14164f090
 * 252 bytes, 18 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164f0ae EnterCriticalSection (import)
 *   0x14164f0c0 (indirect)
 *   0x14164f0e7 (indirect)
 *   0x14164f105 (indirect)
 *   0x14164f13c sub_14138d930
 *   0x14164f166 (indirect)
 *   0x14164f172 LeaveCriticalSection (import)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14164f090(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14164f090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_14164f090_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164f090_0) == 80, "");

struct s_14164f090_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164f090_1) == 24, "");

struct s_14164f090_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164f090_32) == 44, "");

// 0x14164f090 sub_14164f090 (252 bytes)
// likely: the result (heuristic)
int8_t sub_14164f090(struct s_14164f090_0 *a1, struct s_14164f090_1 *a2, uint32_t a3)
{
    void *v1, *v9;
    int32_t v2, v16;
    struct s_14164f090_32 *v3, *v6, *v8;
    uint32_t v4, v5;
    uint64_t v7, v10, v11, v12, v13, v14, v15;
    uint8_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a1 + 32;
    EnterCriticalSection(v1) /* likely */;
    if (a3 != 0) {
        v2 = a3;
    } else {
        v3 = (struct s_14164f090_32 *)a1->f0x48_64;
        v2 = (uint32_t)VCALL(v3, 12)(v3) /* likely */;
    }
    v4 = *(uint32_u *)(a1->f0x48_64 + 40);
    if (v2 < 1) {
        LeaveCriticalSection(v1) /* likely */;
        return 1;
    }
    v5 = 0;
    for (;;) {
        v6 = (struct s_14164f090_32 *)a1->f0x48_64;
        v7 = VCALL(v6, 12)(v6) /* likely */;
        v8 = (struct s_14164f090_32 *)a1->f0x48_64;
        v9 = (void *)v8->f0x0_64;
        if ((uint32_t)v7 == 0) {
            VTCALL(v9, 14)(v8, v4, 0) /* likely */;
            break;
        }
        shadow_2 = 0;
        VTCALL(v9, 10)(v8, &shadow_2, 1) /* likely */;
        v10 = a2->f0x8_64;
        v11 = v10 + 1;
        if (v11 >= v10) {
            if (v11 > a2->f0x10_64) {
                v12 = (v11 >> 2) + v11;
                sub_14138d930(a2, a2, v12);
            }
        } else if (v11 < a2->f0x10_64 >> 1) {
            v13 = v11;
            sub_14138d930(a2, a2, v13);
        }
        v14 = a2->f0x0_64 - 1;
        a2->f0x8_64 = v11;
        v15 = v14 + v11;
        if (v15 != 0) {
            *(uint8_t *)v15 = shadow_2;
        }
        v16 = v5 + 1;
        if (v16 >= v2) break;
        v5 = v16;
    }
    LeaveCriticalSection(v1) /* likely */;
    return 1;
}
