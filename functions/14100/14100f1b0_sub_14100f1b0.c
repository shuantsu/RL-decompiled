/* sub_14100f1b0 @ 0x14100f1b0
 * 584 bytes, 36 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100f27e sub_14100fa20
 *   0x14100f2aa sub_14100fa20
 *   0x14100f2d6 sub_14100fa20
 *   0x14100f398 sub_14100f620
 *   0x14100f3c5 sub_141060400
 * structure: 11 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14100f1b0(i64 a0@rcx, v128 a1@xmm1, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100f1b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
    uint32_t f0x14c_32;
    uint8_t f0x150_8;
    uint8_t _pad_0x151[23];
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[4];
    uint32_t f0x170_32;
    uint32_t f0x174_32;
    uint32_t f0x178_32;
    uint8_t f0x17c_8;
    uint8_t _pad_0x17d[51];
    uint64_t f0x1b0_64; /* struct s_14100f1b0_32 * */
    uint8_t _pad_0x1b8[56];
    uint8_t f0x1f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100f1b0_0) == 497, "");

struct s_14100f1b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100f1b0_32) == 52, "");

// 0x14100f1b0 sub_14100f1b0 (584 bytes)
// likely: that there is no result (heuristic)
void sub_14100f1b0(struct s_14100f1b0_0 *a1, uint128_t a2, uint64_t a3)
{
    uint32_t v1;
    uint128_t v2, v4, v6;
    uint64_t v3, v5, v7;
    uint8_t v8;
    struct s_14100f1b0_32 *v9;

    if ((a1->f0x1f0_8 & 0x40) != 0) {
        return;
    }
    v1 = a3 - 35;
    if (v1 <= 35) {
        switch ((int64_t)(int32_t)v1) {
        case 0:
            a1->f0x140_f32 = as_f32((uint32_t)a2) + a1->f0x140_f32;
            return;
        case 1:
            a1->f0x144_f32 = as_f32((uint32_t)a2) + a1->f0x144_f32;
            return;
        case 2:
            a1->f0x148_f32 = as_f32((uint32_t)a2) + a1->f0x148_f32;
            return;
        case 3:
            if (a1->f0x1b0_64 == 0) {
                return;
            }
            v2 = sub_14100fa20(a1, a2);
            v3 = a1->f0x1b0_64 + 4;
            *(float_u *)v3 = as_f32((uint32_t)v2) + *(float_u *)v3;
            return;
        case 4:
            if (a1->f0x1b0_64 == 0) {
                return;
            }
            v4 = sub_14100fa20(a1, a2);
            v5 = a1->f0x1b0_64 + 12;
            *(float_u *)v5 = as_f32((uint32_t)v4) + *(float_u *)v5;
            return;
        case 5:
            if (a1->f0x1b0_64 == 0) {
                return;
            }
            v6 = sub_14100fa20(a1, a2);
            v7 = a1->f0x1b0_64 + 8;
            *(float_u *)v7 = as_f32((uint32_t)v6) + *(float_u *)v7;
            return;
        case 6:
            a1->f0x14c_32 = a2;
            return;
        case 7:
            a1->f0x168_32 = a2;
            return;
        case 8:
            if (!f32_lessgreater(as_f32((uint32_t)a2), 0.0f)) {
                a1->f0x17c_8 = a1->f0x17c_8 & 0xbf;
                a1->f0x17c_8 = a1->f0x17c_8;
            } else {
                a1->f0x17c_8 = a1->f0x17c_8 & 0xbf;
                a1->f0x17c_8 = a1->f0x17c_8 | 0x40;
            }
            break;
        case 9: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 31: case 32: case 33:
            break;
        case 10:
            a1->f0x170_32 = a2;
            break;
        case 11:
            a1->f0x174_32 = a2;
            break;
        case 12:
            a1->f0x178_32 = a2;
            break;
        case 29:
            v8 = a1->f0x150_8;
            a1->f0x150_8 = (((uint8_t)f32_to_i32_trunc(as_f32((uint32_t)a2)) ^ v8) & 7) ^ v8;
            return;
        case 30:
            if (!f32_lessgreater(as_f32((uint32_t)a2), 0.0f)) {
                a1->f0x17c_8 = a1->f0x17c_8 & 0x7f;
                a1->f0x17c_8 = a1->f0x17c_8;
            } else {
                a1->f0x17c_8 = a1->f0x17c_8 & 0x7f;
                a1->f0x17c_8 = a1->f0x17c_8 | 0x80;
            }
            break;
        case 34:
            a1->f0x150_8 = a1->f0x150_8 & 0xf7;
            a1->f0x150_8 = a1->f0x150_8 | (uint8_t)(as_f32((uint32_t)a2) > 0.0f ? (uint32_t)8 : 0);
            return;
        case 35:
            sub_14100f620(a1);
            break;
        default:
            __unreachable();
        }
    }
    v9 = (struct s_14100f1b0_32 *)a1->f0x1b0_64;
    if (v9 != NULL) {
        if ((uint32_t)a3 == 66) {
            v9->f0x30_32 = v9->f0x30_32 & 0x7fffffff;
            v9->f0x30_32 = v9->f0x30_32 | (f32_lessgreater(as_f32((uint32_t)a2), 0.0f) ? (uint32_t)0x80000000 : 0);
        } else if ((uint32_t)a3 == 67) {
            sub_141060400(v9, f32_to_i32_trunc(as_f32((uint32_t)a2)));
        } else if ((uint32_t)a3 == 68) {
            v9->f0x10_32 = f32_to_i32_trunc(as_f32((uint32_t)a2));
        }
    }
    return;
}
