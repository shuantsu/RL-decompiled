/* sub_140fd0dd0 @ 0x140fd0dd0
 * 224 bytes, 18 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd0e08 sub_140fd1db0
 *   0x140fd0e86 sub_140fd19c0
 *   0x140fd0ea0 sub_140fd3450
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518500 g_142518500 read 8
 * interface:
 *   signature: i32@rax sub_140fd0dd0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fce600_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140fd0dd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd0dd0_0) == 8, "");

struct s_140fd0dd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140fd0dd0_32 * */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[724];
    uint32_t f0x300_32;
    uint8_t _pad_0x304[1];
    uint8_t f0x305_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd0dd0_32) == 774, "");

// 0x140fd0dd0 sub_140fd0dd0 (224 bytes)
// likely: the result (heuristic)
int32_t sub_140fd0dd0(struct s_140fd0dd0_0 *a1)
{
    uint64_t rdx; // = rdx at entry
    uint128_t v1;
    uint64_t v2, v4, v6, v7, v8, v9, v10;
    uint8_t v3;
    struct s_140fd0dd0_32 *v5;
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint64_t local_18;
    uint64_t local_10;

    v1 = *(uint128_u *)a1;
    local_18 = 0;
    *(uint128_u *)local_38 = v1;
    local_10 = 0;
    if (a1->f0x4_32 == 0) {
        sub_140fd1db0(local_38, &local_38[4]);
        v2 = *(uint32_u *)local_38;
        rdx = __clobbered_rdx;
        v3 = 1;
    } else if ((uint32_t)v1 != 0) {
        v2 = (uint32_t)v1;
        v3 = 0;
    } else {
        sub_140fd1db0(local_38, &local_38[4]);
        v2 = *(uint32_u *)local_38;
        rdx = __clobbered_rdx;
        v3 = 1;
    }
    v4 = ((uint64_t)*(uint32_u *)&local_38[4] << 32) | v2;
    v5 = *(ptr_u *)&g_142518500;
    if (v5 != NULL) {
        while (v5->f0x305_8 == 0) {
            v5 = (struct s_140fd0dd0_32 *)v5->f0x18_64;
            if (v5 == NULL) goto L_b17;
        }
        if (v5->f0x20_64 != v4) {
            if (v5->f0x300_32 == 0) {
                v6 = (rdx & 0xffffffffffffff00) | 0;
                sub_140fd19c0(0, v6);
            } else if (v5->f0x28_32 == 0xb50007) {
                v7 = (rdx & 0xffffffffffffff00) | 0;
                sub_140fd19c0(0, v7);
            } else {
                v8 = (rdx & 0xffffffffffffff00) | 1;
                sub_140fd19c0(0, v8);
            }
        } else if (v5->f0x300_32 == 0) {
            v9 = (rdx & 0xffffffffffffff00) | 0;
            sub_140fd19c0(0, v9);
        } else {
            if (v5->f0x28_32 != 0xb50007) {
                return 1;
            }
            v10 = (rdx & 0xffffffffffffff00) | 0;
            sub_140fd19c0(0, v10);
        }
    }
L_b17:
    return sub_140fd3450(v4, local_38, local_28, 1, v3);
}
