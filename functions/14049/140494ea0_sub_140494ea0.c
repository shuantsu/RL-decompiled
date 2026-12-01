/* sub_140494ea0 @ 0x140494ea0
 * 230 bytes, 11 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140494ef5 (indirect)
 *   0x140494f1a (indirect)
 *   0x140494f36 sub_140494a40
 *   0x140494f4b sub_140bbf640
 *   0x140494f5d sub_14048e100
 *   0x140494f71 sub_1408669f0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140494ea0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140494ea0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1408669f0_0 * */
    uint8_t _pad_0x98[24];
    uint64_t f0xb0_64; /* pointer */
    uint8_t _pad_0xb8[8];
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140494ea0_0) == 200, "");

struct s_140bbf6e0_2; /* likely: accessed elsewhere (types.h) */

struct s_140494a40_1; /* likely: accessed elsewhere (types.h) */

struct s_14048e100_0; /* likely: accessed elsewhere (types.h) */

struct s_1408669f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140494ea0 sub_140494ea0 (230 bytes)
// likely: that there is no result (heuristic)
void sub_140494ea0(struct s_140494ea0_0 *a1, void *a2, int32_t a3)
{
    void *v1, *v3, *v4, *v5, *v6, *v7;
    uint64_t v2;
    struct s_140bbf6e0_2 *v8;
    struct s_14048e100_0 *v9;
    uint128_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a1->f0xc0_64;
    v2 = a3;
    local_18 = *(uint128_u *)a2;
    v3 = v1 + (v2 << 3);
    v4 = (void *)(a1->f0xb0_64 + v2 * 40);
    v5 = v4 + 32;
    if (*(uint64_u *)v5 == 0) {
        return;
    }
    if (*(uint64_u *)(v4 + 8) != 0) {
        v6 = *(ptr_u *)v4;
        if (v6 != NULL) {
            if ((uint32_t)VCALL(v6, 14)(v6, a2, v2 * 5) /* likely */ == 0) {
                v7 = *(ptr_u *)v4;
                shadow_2 = 0;
                shadow_0 = 0;
                VCALL(v7, 69)(v7, 0, v4, &shadow_2, 0) /* likely */;
                if (shadow_2 == 0) {
                    return;
                }
            }
        }
    }
    v8 = *(ptr_u *)v3;
    if (v8 == NULL) {
        v8 = (struct s_140bbf6e0_2 *)sub_140494a40(a1, *(uint64_u *)v5);
        *(ptr_u *)v3 = v8;
        if (v8 == NULL) {
            return;
        }
    }
    sub_140bbf640(&local_18, v8);
    if (a1->f0x90_64 != 0) {
        v9 = (struct s_14048e100_0 *)sub_14048e100(*(uint64_u *)v3);
        if (v9 != NULL) {
            sub_1408669f0(a1->f0x90_64, v9);
        }
    }
    return;
}
