/* sub_1411cfcf0 @ 0x1411cfcf0
 * 761 bytes, 39 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411cfd01 __chkstk
 *   0x1411cfd13 sub_1411bee30
 *   0x1411cfd3e sub_1411bf860
 *   0x1411cfd8e ssl3_read_n
 *   0x1411cfded (indirect)
 *   0x1411cfee0 ssl3_read_n
 *   0x1411cff0d sub_1411bedd0
 *   0x1411cff2c sub_1411d7180
 *   0x1411cff51 sub_1411a0310
 *   0x1411cff5d sub_140590350
 *   0x1411cff78 sub_1411bead0
 *   0x1411cff9d dtls1_process_record
 *   0x1411cffa9 sub_1411a04f0
 *   0x1411cffd3 sub_1411bee30
 * structure: 21 ifs, 0 switches, 1 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411cfcf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411cfcf0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[1212];
    uint64_t f0x4c0_64;
    uint64_t f0x4c8_64;
    uint8_t _pad_0x4d0[1088];
    uint64_t f0x910_64; /* struct s_1411cfcf0_33 * */
    uint8_t _pad_0x918[232];
    uint32_t f0xa00_32;
    uint8_t _pad_0xa04[592];
    uint32_t f0xc54_32;
    uint8_t _pad_0xc58[32];
    uint64_t f0xc78_64;
    uint8_t _pad_0xc80[1564];
    uint32_t f0x129c_32;
    uint64_t f0x12a0_64;
    uint8_t _pad_0x12a8[40];
    uint32_t f0x12d0_32;
    uint32_t f0x12d4_32;
    uint8_t _pad_0x12d8[2240];
    uint64_t f0x1b98_64; /* struct s_1411cfcf0_32 * */
    uint64_t f0x1ba0_64;
    uint8_t _pad_0x1ba8[66];
    uint32_t f0x1bea_32;
    uint16_t f0x1bee_16;
    uint8_t _pad_0x1bf0[16];
    uint64_t f0x1c00_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cfcf0_0) == 7176, "");

struct s_1411bf860_16; /* likely: accessed elsewhere (types.h) */

struct s_1411cfcf0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint32_t f0x5_32;
    uint16_t f0x9_16;
    uint8_t f0xb_8;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cfcf0_32) == 13, "");

struct s_1411cfcf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[856];
    uint8_t f0x358_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cfcf0_33) == 857, "");

struct s_1411d7110_1; /* likely: accessed elsewhere (types.h) */

// 0x1411cfcf0 sub_1411cfcf0 (761 bytes)
// likely: the result (heuristic)
int32_t sub_1411cfcf0(struct s_1411cfcf0_0 *a1)
{
    uint64_t v1, v2, v5, v8;
    struct s_1411cfcf0_32 *v3;
    uint16_t v4;
    struct s_1411cfcf0_33 *v6;
    uint8_t v7;
    struct s_1411d7110_1 *v9;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    if ((uint32_t)sub_1411bee30(a1) == 0) {
        return 0xffffffff;
    }
    for (;;) {
        if ((uint32_t)sub_1411bf860(a1, a1->f0x1c00_64 + 48) != 0) break;
        if (a1->f0xc54_32 != 241 || a1->f0x1ba0_64 <= 12) {
            v1 = ssl3_read_n(a1, 13, a1->f0xc78_64, 0, 1, &shadow_1);
            if ((int32_t)v1 < 1) {
                return v1;
            }
            if (a1->f0x1ba0_64 != 13) {
                a1->f0x1ba0_64 = 0;
                goto continue_b36;
            }
            v2 = a1->f0x4c0_64;
            v3 = (struct s_1411cfcf0_32 *)a1->f0x1b98_64;
            a1->f0xc54_32 = 241;
            if (v2 != 0) {
                ((fn_t)v2)(0, 0, 256, v3, 13, a1, a1->f0x4c8_64) /* likely */;
            }
            a1->f0x129c_32 = v3->f0x0_8;
            v4 = ((uint16_t)v3->f0x1_8 << 8) | v3->f0x2_8;
            a1->f0x12d4_32 = ((uint32_t)v3->f0x3_8 << 8) | v3->f0x4_8;
            a1->f0x1bea_32 = v3->f0x5_32;
            a1->f0x1bee_16 = v3->f0x9_16;
            v5 = ((uint64_t)v3->f0xb_8 << 8) | v3->f0xc_8;
            a1->f0x12d0_32 = 0;
            a1->f0x12a0_64 = v5;
            if ((a1->f0xa00_32 != 0 || a1->f0x129c_32 == 21 || v4 == a1->f0x0_32) && ((v4 ^ a1->f0x0_32) & 0xff00) == 0 && v5 <= 0x4540) {
                v6 = (struct s_1411cfcf0_33 *)a1->f0x910_64;
                if (v6 == NULL) goto L_b18;
                v7 = v6->f0x358_8 - 1;
                if (v7 > 3 || v5 <= ((uint32_t)512 << (v7 & 0x1f)) + 320) goto L_b18;
            }
            a1->f0x12a0_64 = 0;
            a1->f0x12d0_32 = 1;
            a1->f0x1ba0_64 = 0;
            goto continue_b36;
        }
    L_b18:
        v8 = a1->f0x12a0_64;
        if (v8 > a1->f0x1ba0_64 - 13) {
            if ((int32_t)ssl3_read_n(a1, v8, v8, 1, 1, &shadow_1) < 1 || shadow_1 != v8) goto L_b33;
        }
        a1->f0xc54_32 = 240;
        v9 = (struct s_1411d7110_1 *)sub_1411bedd0(a1, (void *)a1 + 4760, &shadow_0);
        if (v9 == NULL) {
            a1->f0x12a0_64 = 0;
            a1->f0x1ba0_64 = 0;
            goto continue_b36;
        }
        if ((uint32_t)sub_1411d7180(a1, v9) != 0) {
            if (a1->f0x12a0_64 == 0) {
                a1->f0x12d0_32 = 1;
                goto continue_b36;
            }
            if (shadow_0 != 0) {
                if ((uint32_t)sub_1411a0310(a1) == 0) {
                    if ((uint32_t)sub_140590350(a1) == 0) goto L_b34;
                }
                if ((int32_t)sub_1411bead0(a1, a1->f0x1c00_64 + 32, (void *)a1 + 4824) > -1) goto L_b34;
                return 0xffffffff;
            }
            if ((uint32_t)dtls1_process_record(a1, v9) != 0) break;
        L_b33:
            if ((uint32_t)sub_1411a04f0(a1) != 0) {
                return 0xffffffff;
            }
        }
    L_b34:
        a1->f0x12a0_64 = 0;
        a1->f0x12d0_32 = 1;
        a1->f0x1ba0_64 = 0;
    continue_b36:
        if ((uint32_t)sub_1411bee30(a1) == 0) {
            return 0xffffffff;
        }
    }
    return 1;
}
