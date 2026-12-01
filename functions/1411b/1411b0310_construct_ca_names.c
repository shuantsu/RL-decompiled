/* construct_ca_names @ 0x1411b0310
 * name: construct_ca_names (string, likely)
 * source (likely, from 3 reporter calls): ssl\statem\statem_lib.c:2317-2341
 * name from strings (likely, unique): "construct_ca_names" in ssl\statem\statem_lib.c:2317-2341
 * 406 bytes, 16 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b031b __chkstk
 *   0x1411b0332 sub_141205b70
 *   0x1411b033b sub_1411f1920
 *   0x1411b0353 sub_1411f1a40
 *   0x1411b0368 sub_1411a0480
 *   0x1411b03a4 sub_1411ec540
 *   0x1411b03b5 sub_1411ec790
 *   0x1411b03cb sub_1411ff430
 *   0x1411b03e8 sub_141205c60
 *   0x1411b03f9 sub_1411ff430
 *   0x1411b0407 sub_1411ec540
 *   0x1411b0413 sub_1412051a0
 *   0x1411b041c sub_1411f1920
 *   0x1411b0434 sub_1411f1a40
 *   0x1411b0449 sub_1411a0480
 *   0x1411b0452 sub_1411f1920
 *   0x1411b046a sub_1411f1a40
 *   0x1411b047f sub_1411a0480
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a578 "ssl\\statem\\statem_lib.c"
 *   0x141f5a830 "construct_ca_names"
 * interface:
 *   signature: i32@rax construct_ca_names(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411b0310_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2528];
    uint32_t f0x9e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b0310_0) == 2532, "");

struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411b0310 construct_ca_names (406 bytes)
// likely: the result (heuristic)
int32_t construct_ca_names(struct s_1411b0310_0 *a1, struct s_1411ec790_0 *a2, struct s_1412051a0_0 *a3)
{
    uint32_t v1;
    uint64_t v2;
    int32_t v3, v4;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    __chkstk();
    if ((uint32_t)sub_141205b70(a3, 2) == 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_lib.c", 2317, "construct_ca_names");
        sub_1411a0480(a1, 80, 0xc0103, 0);
        return 0;
    }
    if (a2 != NULL && !((a1->f0x9e0_32 >> 9) & 1)) {
        if ((int32_t)sub_1411ec540(a2) >= 1) {
            v1 = 0;
            for (;;) {
                v2 = sub_1411ec790(a2, v1);
                if (v2 != 0) {
                    v3 = (uint32_t)sub_1411ff430(v2, 0);
                    if (v3 >= 0) {
                        if ((uint32_t)sub_141205c60(a3, (int64_t)v3, shadow_3, 2) != 0) {
                            if ((uint32_t)sub_1411ff430(v2, shadow_3) == (uint32_t)v3) goto continue_1411b0405;
                        }
                    }
                }
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_lib.c", 2334, "construct_ca_names");
                sub_1411a0480(a1, 80, 0xc0103, 0);
                return 0;
            continue_1411b0405:
                v4 = v1 + 1;
                if (v4 < (int32_t)sub_1411ec540(a2)) {
                    v1 = v4;
                } else {
                    break;
                }
            }
        }
    }
    if ((uint32_t)sub_1412051a0(a3) != 0) {
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\statem_lib.c", 2341, "construct_ca_names");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
