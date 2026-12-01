/* sub_14129d570 @ 0x14129d570
 * 203 bytes, 5 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129d57b __chkstk
 *   0x14129d5a2 sub_1411ec540
 *   0x14129d5b8 sub_1411ec790
 *   0x14129d5d0 sub_1412373c0
 *   0x14129d5e3 sub_1412373c0
 *   0x14129d5fa sub_1411e9d40
 *   0x14129d604 sub_1411ec540
 *   0x14129d625 __security_check_cookie
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_14129d570(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14129d570_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f24e0_2 * */
    uint64_t f0x8_64; /* struct s_1411f24e0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129d570_32) == 16, "");

struct s_1411f24e0_2; /* likely: accessed elsewhere (types.h) */

// 0x14129d570 sub_14129d570 (203 bytes)
// likely: the result (heuristic)
uint64_t sub_14129d570(uint64_t a1, struct s_1411ec790_0 *a2, uint64_t a3)
{
    uint32_t v1;
    struct s_14129d570_32 *v2;
    int32_t v3;
    uint64_t local_c8;
    uint8_t local_b8[80];
    uint8_t local_68[80];

    __chkstk();
    local_c8 = a3;
    if ((int32_t)sub_1411ec540(a2) >= 1) {
        v1 = 0;
        for (;;) {
            v2 = (struct s_14129d570_32 *)sub_1411ec790(a2, v1);
            sub_1412373c0(local_68, 80, v2->f0x0_64);
            sub_1412373c0(local_b8, 80, v2->f0x8_64);
            sub_1411e9d40(local_68, local_b8, &local_c8);
            v3 = v1 + 1;
            if (v3 < (int32_t)sub_1411ec540(a2)) {
                v1 = v3;
            } else {
                break;
            }
        }
    }
    return local_c8;
}
