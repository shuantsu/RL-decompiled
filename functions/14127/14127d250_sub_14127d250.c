/* sub_14127d250 @ 0x14127d250
 * source (likely, from 4 reporter calls): crypto\bn\bn_intern.c:60-137
 * contains code of (likely; no name: none is this function's alone): bn_compute_wNAF (crypto\bn\bn_intern.c)
 * 531 bytes, 35 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127d26a __chkstk
 *   0x14127d281 sub_1404e7ad0
 *   0x14127d297 sub_1411e16d0
 *   0x14127d2d6 sub_141214400
 *   0x14127d305 sub_141214820
 *   0x14127d326 sub_1411e16d0
 *   0x14127d3b6 sub_1412143c0
 *   0x14127d40f sub_1411f1920
 *   0x14127d424 sub_1411f1a40
 *   0x14127d432 sub_1411f1b40
 *   0x14127d447 sub_1411e1720
 * structure: 13 ifs, 0 switches, 1 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9c7c0 "crypto\\bn\\bn_intern.c"
 *   0x141f9c7d8 "bn_compute_wNAF"
 * interface:
 *   signature: i64@rax sub_14127d250(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_14127d250_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127d250_0) == 12, "");

// 0x14127d250 sub_14127d250 (531 bytes)
// likely: the result (heuristic)
uint64_t sub_14127d250(struct s_14127d250_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1, v6, v7, v11, v13;
    uint32_t v2, v9, v15;
    int32_t v3, v4, v10, v12, v14, v16;
    uint8_t v5;
    void *v8;
    uint64_t local_48;

    __chkstk();
    v1 = a2;
    if ((uint32_t)sub_1404e7ad0(a1) == 0) {
        if ((uint32_t)(a2 - 1) > 6) {
            v2 = 43;
        } else {
            v3 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
            v4 = v3 << 1;
            v5 = (uint32_t)sub_141214400(a1) != 0 ? (uint32_t)0xffffffff : 1;
            if (a1->f0x0_64 == 0 || a1->f0x8_32 == 0) {
                v2 = 55;
            } else {
                v6 = (int32_t)sub_141214820(a1);
                v7 = v6 + 1;
                local_48 = v7;
                v8 = (void *)sub_1411e16d0(v7);
                if (v8 == NULL) {
                    v2 = (uint64_t)v8 + 66;
                    v9 = 0xc0100;
                    goto L_b33;
                }
                v10 = v4 - 1;
                v11 = 0;
                v12 = *(uint32_u *)a1->f0x0_64 & v10;
                for (;;) {
                    v13 = v11 + v1;
                    if (v12 == 0 && v13 + 1 >= v6) break;
                    if (((uint8_t)v12 & 1) == 0) {
                        v14 = 0;
                    } else {
                        if ((v3 & v12) == 0) {
                            v14 = v12;
                        } else if (v13 + 1 < v6) {
                            v14 = v12 - v4;
                        } else {
                            v14 = (v10 >> 1) & v12;
                        }
                        if (v14 <= -v3 || v14 >= v3 || ((uint8_t)v14 & 1) == 0) {
                            v2 = 101;
                            goto L_b32;
                        }
                        v15 = v12 - v14;
                        if (v12 != v14 && v15 != (uint32_t)v4 && v15 != (uint32_t)v3) {
                            v2 = 113;
                            goto L_b32;
                        }
                        v12 = v15;
                    }
                    *(uint8_t *)(v8 + v11) = v5 * (uint8_t)v14;
                    v11 = v11 + 1;
                    v16 = (v12 >> 1) + (uint32_t)sub_1412143c0(a1, (uint32_t)(v11 + v1)) * v3;
                    if (v16 > v4) {
                        v2 = 124;
                        goto L_b32;
                    }
                    v12 = v16;
                }
                if (v11 <= v7) {
                    *(uint64_u *)a3 = v11;
                    return (uint64_t)v8;
                }
                v2 = 130;
            }
        }
    L_b32:
        v9 = 0xc0103;
    } else {
        v8 = (void *)sub_1411e16d0(1);
        if (v8 != NULL) {
            *(uint8_t *)v8 = 0;
            *(uint64_u *)a3 = 1;
            return (uint64_t)v8;
        }
        v2 = (uint64_t)v8 + 33;
        v9 = 0xc0100;
    }
L_b33:
    sub_1411f1920();
    sub_1411f1a40("crypto\\bn\\bn_intern.c", v2, "bn_compute_wNAF");
    sub_1411f1b40(3, v9, 0) /* likely */;
    sub_1411e1720();
    return 0;
}
