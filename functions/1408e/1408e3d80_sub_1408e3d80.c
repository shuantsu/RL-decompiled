/* sub_1408e3d80 @ 0x1408e3d80
 * 147 bytes, 11 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408e3dd0 sub_140906ef0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1408e3d80(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408e3d80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140906ef0_0 * */
    uint8_t _pad_0x288[104];
    uint64_t f0x2f0_64; /* struct s_1408e3d80_32 * */
    uint8_t _pad_0x2f8[496];
    uint32_t f0x4e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e3d80_0) == 1260, "");

struct s_1408e3d80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e3d80_32) == 116, "");

struct s_1408e3d80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[196];
    uint64_t f0xc4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e3d80_33) == 204, "");

struct s_140906ef0_0; /* likely: accessed elsewhere (types.h) */

// 0x1408e3d80 sub_1408e3d80 (147 bytes)
// likely: that there is no result (heuristic)
void sub_1408e3d80(struct s_1408e3d80_0 *a1)
{
    struct s_1408e3d80_32 *v1;
    uint64_t v2, v4;
    int32_t v3, v6;
    struct s_140906ef0_0 *v5;

    a1->f0x4e8_32 = a1->f0x4e8_32 & 0xfffffff7;
    v1 = (struct s_1408e3d80_32 *)a1->f0x2f0_64;
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)v1->f0x70_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(*(uint64_u *)(v1->f0x68_64 + v2) + 196);
        if (v4 == 0) goto continue_1408e3dda;
        v5 = (struct s_140906ef0_0 *)a1->f0x280_64;
        if (v5 == NULL) goto continue_1408e3dda;
        if ((uint32_t)sub_140906ef0(v5, v4) != -1) {
            a1->f0x4e8_32 = a1->f0x4e8_32 | 8;
            return;
        }
    continue_1408e3dda:
        v1 = (struct s_1408e3d80_32 *)a1->f0x2f0_64;
        v6 = v3 + 1;
        v2 = v2 + 8;
        v3 = v6;
    } while (v3 < (int32_t)v1->f0x70_32);
    return;
}
