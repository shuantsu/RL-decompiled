/* sub_140746470 @ 0x140746470
 * 431 bytes, 24 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14074655a sub_140747da0
 *   0x140746579 sub_140747da0
 *   0x1407465df sub_140747da0
 *   0x140746619 sub_14074c540
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c8ee40 g_141c8ee40 read|addr|indexed 4
 *   0x141c8ee80 g_141c8ee80 read|addr|indexed 4
 *   0x1422db300 g_1422db300 read|addr|indexed 4
 * interface:
 *   signature: void sub_140746470(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140733f70_0 (likely: the first parameter of 35 functions, structs.tsv)
 */
struct s_140746470_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[612];
    uint32_t f0x264_32;
    uint32_t f0x268_32;
    uint32_t f0x26c_32;
    uint8_t _pad_0x270[216];
    uint32_t f0x348_32;
    uint8_t _pad_0x34c[8620];
    uint32_t f0x24f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140746470_0) == 9468, "");

struct s_140746470_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140746470_32) == 28, "");

// 0x140746470 sub_140746470 (431 bytes)
// likely: that there is no result (heuristic)
void sub_140746470(struct s_140746470_0 *a1, int32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v5, v7, v11, v12, v13, v16, v17, v18, v19, v22;
    int32_t v2, v10, v14, v15, v21, v23, v24, v27;
    uint64_t v3, v6, v8, v20, v25;
    struct s_140746470_32 *v4;
    void *v9;
    uint16_t v26;

    v1 = a1->f0x348_32;
    if (v1 != 0) {
        a1->f0x348_32 = v1 - 1;
        return;
    }
    v2 = a1->f0x264_32;
    v3 = a2;
    v4 = *(ptr_u *)((void *)a1 + (v3 << 3) + 808);
    v5 = v4->f0x18_32;
    v6 = (int32_t)(v5 * v4->f0x8_32 * a4) + (int64_t)(int32_t)(v5 * a3) + v4->f0x0_64;
    if (v2 > (int32_t)a1->f0x268_32) {
        return;
    }
    v7 = v2;
    for (;;) {
        v8 = a1->f0x24f8_32;
        v9 = *(ptr_u *)((void *)a1 + ((int64_t)*(int32_u *)((void *)a1 + (v3 << 2) + 596) << 3) + 712);
        v10 = *(uint32_u *)(v9 + (v8 >> 24 << 2) + 4);
        if (v10 > -1) {
            v11 = *(uint8_t *)(v9 + v10 + 2052);
            v12 = v10;
        } else {
            v13 = 23;
            v14 = v10;
            for (;;) {
                v15 = *(uint32_u *)(v9 + ((577 - (uint64_t)((uint32_t)(v8 >> ((uint8_t)v13 & 0x3f)) & 1) - v14) << 2));
                if (v15 < 0) {
                    v13 = v13 - 1;
                    v14 = v15;
                } else {
                    break;
                }
            }
            v11 = 32 - v13;
            v12 = v15;
        }
        sub_140747da0(a1, v11);
        v16 = v12 >> 4;
        v17 = v12 & 0xf;
        if (v17 == 0) {
            if (v16 != 15) {
                v18 = (uint32_t)1 << ((uint8_t)(v12 >> 4) & 0x1f);
                a1->f0x348_32 = v18;
                if (v16 == 0) {
                    v19 = v18;
                } else {
                    v20 = sub_140747da0(a1, v16);
                    v19 = (uint32_t)v20 + a1->f0x348_32;
                }
                a1->f0x348_32 = v19 - 1;
                return;
            }
            v21 = v7 + v16;
            if (v21 <= 63) {
                v22 = v21;
                goto continue_b16;
            }
        } else {
            v23 = v7 + v16;
            if (v23 <= 63) {
                v24 = (uint32_t)sub_140747da0(a1, v17);
                v25 = (uint64_t)v17 << 2;
                if (v24 >= *(int32_u *)(g_141c8ee40 + v25)) {
                    v26 = v24;
                } else {
                    v26 = v24 + *(uint32_u *)(g_141c8ee80 + v25);
                }
                *(uint16_u *)(v6 + ((int64_t)*(int32_u *)(g_1422db300 + ((int64_t)v23 << 2)) << 1)) = shl16(v26, (uint8_t)a1->f0x26c_32 & 0x1f);
                v22 = v23;
                goto continue_b16;
            }
        }
        sub_14074c540(a1, 0xffffff1a);
        __trap("bp");
    continue_b16:
        v27 = v22 + 1;
        if (v27 > (int32_t)a1->f0x268_32) break;
        v7 = v27;
    }
    return;
}
