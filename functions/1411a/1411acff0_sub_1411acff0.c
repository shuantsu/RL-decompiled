/* sub_1411acff0 @ 0x1411acff0
 * 259 bytes, 17 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ad005 __chkstk
 *   0x1411ad016 sub_141200540
 *   0x1411ad031 sub_1411fb330
 *   0x1411ad044 sub_1411ad980
 *   0x1411ad054 sub_1411adc70
 *   0x1411ad06e sub_1411ad800
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a190 "EC"
 * interface:
 *   signature: i32@rax sub_1411acff0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411acff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[2132];
    uint64_t f0x890_64; /* struct s_1411acff0_32 * */
    uint8_t _pad_0x898[5120];
    uint64_t f0x1c98_64; /* pointer */
    uint64_t f0x1ca0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411acff0_0) == 7336, "");

struct s_141200540_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fab20_0; /* likely: accessed elsewhere (types.h) */

struct s_1411acff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411acff0_32) == 32, "");

struct s_1411acff0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411acff0_33) == 32, "");

// 0x1411acff0 sub_1411acff0 (259 bytes)
// likely: the result (heuristic)
int32_t sub_1411acff0(struct s_1411acff0_0 *a1, struct s_141200540_0 *a2, uint32_t a3)
{
    struct s_1411fab20_0 *v1;
    uint64_t v2, v4, v6;
    uint32_t v3;
    void *v5;

    __chkstk();
    v1 = (struct s_1411fab20_0 *)sub_141200540(a2);
    if (v1 != NULL) {
        if ((uint32_t)sub_1411fb330(v1, "EC") == 0) {
            return 1;
        }
        if ((uint32_t)sub_1411ad980(a1, v1) == 0) {
            return 0;
        }
        v2 = sub_1411adc70(v1);
        if ((uint32_t)sub_1411ad800(a1, (uint16_t)v2, a1->f0x38_32 == 0) == 0) {
            return 0;
        }
        if (a3 == 0) {
            return 1;
        }
        if ((*(uint32_u *)(a1->f0x890_64 + 28) & 0x30000) == 0) {
            return 1;
        }
        if ((uint16_t)v2 != 23) {
            if ((uint16_t)v2 != 24) {
                return 0;
            }
            v3 = 795;
        } else {
            v3 = 794;
        }
        v4 = a1->f0x1ca0_64;
        if (v4 == 0) {
            return 0;
        }
        v5 = (void *)a1->f0x1c98_64;
        v6 = 0;
        do {
            if (v3 == *(uint32_u *)(*(uint64_u *)v5 + 28)) {
                return 1;
            }
            v6 = v6 + 1;
            v5 = v5 + 8;
        } while (v6 < v4);
        return 0;
    }
    return 0;
}
