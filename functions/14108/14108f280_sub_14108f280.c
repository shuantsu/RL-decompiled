/* sub_14108f280 @ 0x14108f280
 * 298 bytes, 16 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108f2b9 sub_141094d50
 *   0x14108f2c8 sub_1410982b0
 *   0x14108f336 sub_141094b80
 *   0x14108f39b void AK::MemoryMgr::Free(int, void*)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14108f280(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14108f280_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14108f280_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_14108f280_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108f280_0) == 24, "");

struct s_141094b80_0; /* likely: accessed elsewhere (types.h) */

struct s_1410982b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14108f280_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108f280_32) == 120, "");

// 0x14108f280 sub_14108f280 (298 bytes)
// likely: the result (heuristic)
int32_t sub_14108f280(struct s_14108f280_0 *a1, struct s_141094b80_0 *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v3, v6;
    void *v2, *v8;
    struct s_14108f280_32 *v4;
    uint64_t v5;
    int64_t v7;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    *(uint64_u *)a4 = 0;
    local_30 = 0;
    *(uint64_u *)local_28 = 0;
    sub_1410982b0(sub_141094d50(a2, 0), a3, &local_30);
    v1 = *(uint32_u *)local_28;
    v2 = (void *)local_30;
    if (v1 == 0) {
        v3 = 3;
    } else if (*(uint32_u *)v2 != 0) {
        if ((uint64_t)v2 == (uint64_t)v2 + ((uint64_t)v1 << 2)) {
            v3 = 1;
        } else {
            v3 = 1;
            do {
                v4 = (struct s_14108f280_32 *)a1->f0x10_64;
                v5 = a1->f0x8_64;
                v6 = *(uint32_u *)v2;
                shadow_3 = 0;
                if ((uint32_t)sub_141094b80(a2, v5 - v4->f0x70_64, v6, &shadow_3, 0, 0, &local_38) != 1) goto continue_b9;
                v7 = local_38;
                if (v3 == 1 || v7 < *(int64_u *)a4) {
                    *(uint64_u *)a4 = v7;
                    v3 = 0;
                }
            continue_b9:
                v2 = v2 + 4;
                v8 = (void *)local_30;
            } while ((uint64_t)v2 != (uint64_t)v8 + ((uint64_t)*(uint32_u *)local_28 << 2));
            v2 = v8;
        }
    } else {
        v3 = 2;
    }
    if (v2 != NULL) {
        *(uint32_u *)local_28 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
    }
    return v3;
}
