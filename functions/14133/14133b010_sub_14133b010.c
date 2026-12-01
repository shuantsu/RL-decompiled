/* sub_14133b010 @ 0x14133b010
 * 259 bytes, 14 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133b025 __chkstk
 *   0x14133b059 sub_14133b200
 *   0x14133b066 file_setup_decoders
 *   0x14133b089 sub_14122f050
 *   0x14133b09a sub_14122fdb0
 *   0x14133b09f sub_1411e9000
 *   0x14133b0ac OSSL_DECODER_from_bio
 *   0x14133b0c1 sub_1411e2570
 *   0x14133b0ca sub_1411e8d00
 *   0x14133b0f0 sub_1411e8dd0
 *   0x14133b0f7 sub_1411e88f0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14133b010(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14133b010_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14133b010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1411e2570_0 * */
    uint64_t f0x20_64; /* struct s_14122f050_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133b010_0) == 40, "");

struct s_14122f050_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

// 0x14133b010 sub_14133b010 (259 bytes)
// likely: the result (heuristic)
int32_t sub_14133b010(struct s_14133b010_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v3;
    struct s_14122f050_0 *v2;
    int32_t v4;
    uint64_t v5;
    uint64_t local_28;
    uint64_t local_18;
    uint64_t local_10;

    __chkstk();
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        if ((uint32_t)file_setup_decoders(a1) != 0) {
            v2 = (struct s_14122f050_0 *)a1->f0x20_64;
            local_18 = a2;
            local_10 = a3;
            sub_14122f050(v2, &local_18);
            sub_14122fdb0(a1->f0x20_64, a4, a5);
            sub_1411e9000();
            v3 = (uint32_t)OSSL_DECODER_from_bio(a1->f0x20_64, a1->f0x18_64);
            if ((uint32_t)sub_1411e2570(a1->f0x18_64, 2, 0, 0) /* likely */ == 0) {
                sub_1411e88f0();
                return (uint64_t)v3;
            }
            v4 = (uint32_t)sub_1411e8d00();
            if (v4 >= 1) {
                if (((uint32_t)v4 & 0x7f800000) == 0x1e000000 && ((uint32_t)v4 & 0x7fffff) == 0x8010c) {
                    sub_1411e8dd0();
                    return (uint64_t)v3;
                }
            }
            sub_1411e88f0();
        } else {
            v3 = 0;
        }
        v5 = v3;
    } else if (v1 == 1) {
        local_28 = a5;
        v5 = sub_14133b200(a1, a2, a3);
    } else {
        v5 = 0;
    }
    return v5;
}
