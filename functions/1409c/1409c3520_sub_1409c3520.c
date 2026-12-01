/* sub_1409c3520 @ 0x1409c3520
 * 215 bytes, 10 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c3556 sub_14096d970
 *   0x1409c3578 (indirect)
 *   0x1409c358d sub_1409b0c90
 *   0x1409c3595 sub_14094c9e0
 *   0x1409c35ac sub_14096d970
 *   0x1409c35ca sub_140983f60
 *   0x1409c35d5 (indirect)
 *   0x1409c35dd sub_1409c2a70
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409c3520(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14074e560_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_1409c3520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_1409c3520_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c3520_0) == 528, "");

struct s_1409c3520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c3520_32) == 168, "");

struct s_140983f60_0; /* likely: accessed elsewhere (types.h) */

// 0x1409c3520 sub_1409c3520 (215 bytes)
// likely: that there is no result (heuristic)
void sub_1409c3520(struct s_1409c3520_0 *a1, uint128_t a2)
{
    struct s_1409c3520_32 *v1;
    void *v2, *v4;
    uint128_t v3;
    uint64_t v5;
    uint64_t local_38;
    uint32_t local_30;
    uint8_t local_28[16];

    v1 = (struct s_1409c3520_32 *)a1->f0x208_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xa4_32 != 0) {
        v2 = (void *)sub_14096d970(v1);
        if (v2 != NULL) {
            VCALL(v2, 143)(v2, 1, 1, 0) /* likely */;
        }
        v1->f0xa4_32 = 0;
    }
    sub_1409b0c90(v1, 1);
    sub_14094c9e0(a1, /*out xmm0*/ &v3);
    local_30 = v3;
    local_38 = 0;
    v4 = (void *)sub_14096d970(v1);
    if (v4 != NULL) {
        v5 = *(uint64_u *)(*(uint64_u *)v4 + 40);
        ((fn_t)v5)(v4, sub_140983f60(local_28, &local_38)) /* likely */;
    }
    sub_1409c2a70(v1, a2);
    return;
}
