/* sub_1409b3370 @ 0x1409b3370
 * 863 bytes, 42 blocks, 212 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b3391 sub_1409861b0
 *   0x1409b33aa sub_14096d970
 *   0x1409b33b7 sub_1409862b0
 *   0x1409b33d2 sub_140af2180
 *   0x1409b33df sub_1417096b8
 *   0x1409b33f1 sub_14096d9f0
 *   0x1409b3441 (indirect)
 *   0x1409b3460 (indirect)
 *   0x1409b3488 memmove (import)
 *   0x1409b34a7 sub_1402d7bd0
 *   0x1409b34d7 sub_140324c10
 *   0x1409b3506 (indirect)
 *   0x1409b3633 sub_140324820
 *   0x1409b3652 sub_140324820
 *   0x1409b3662 sub_1409aba10
 *   0x1409b366b sub_1409ab980
 *   0x1409b367d sub_140324820
 *   0x1409b3693 sub_140324820
 *   0x1409b369f sub_1402d3ad0
 * tail calls:
 *   sub_1417096b8
 * structure: 23 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fff10 g_1424fff10 read 8
 *   0x1424fff50 g_1424fff50 read 8
 *   0x1424fff60 g_1424fff60 addr
 *   0x1424fff70 g_1424fff70 read 8
 *   0x1424fff80 g_1424fff80 read|write 4
 *   0x1424fff84 g_1424fff84 read|write 4
 *   0x1424fff88 g_1424fff88 addr
 *   0x1424fff90 g_1424fff90 read 8
 *   0x1424fff98 g_1424fff98 read 4
 *   0x142500090 g_142500090 read|write 8
 *   0x142500098 g_142500098 read|write 4
 *   0x14250009c g_14250009c read|write 4
 * interface:
 *   signature: void sub_1409b3370(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1409b3370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[32];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[4];
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[4];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[8];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b3370_0) == 192, "");

// 0x1409b3370 sub_1409b3370 (863 bytes)
// likely: that there is no result (heuristic)
void sub_1409b3370(struct s_1409b3370_0 *a1)
{
    void *v1, *v4, *v10, *v11, *v20, *v26, *v28, *v35;
    uint64_t v2, v3, v7, v9, v15, v17, v18, v23, v24, v25, v30, v33, v34, v39, v40, v41, v42, v43, v44;
    int32_t v5, v6, v8, v19, v21, v29, v32, v37;
    uint32_t v12, v13, v14, v16, v22, v27, v31, v36, v38;

    sub_1409861b0();
    if (a1 != NULL) {
        if (a1->f0xa4_32 != 0) {
            v1 = (void *)sub_14096d970(a1);
            if (v1 != NULL) {
                sub_1409862b0(v1);
            }
            a1->f0xa4_32 = 0;
        }
    }
    v2 = a1->f0x98_64;
    if (v2 != 0) {
        sub_140af2180(v2) /* likely */;
        sub_14038f780();
    }
    a1->f0x98_64 = 0;
    v3 = sub_14096d9f0(a1->f0x94_32);
    if (v3 != 0) {
        v4 = *(ptr_u *)v3;
        v5 = *(uint32_u *)&g_142500098;
        v6 = v5 - 1;
        if (v6 >= 0) {
            v7 = (int64_t)v6 << 3;
            v8 = v6;
            v9 = (int64_t)v5 << 3;
            do {
                v10 = *(ptr_u *)(v7 + *(uint64_u *)&g_142500090);
                v11 = (void *)VCALL(v10, 101)(v10) /* likely */;
                if (v11 != v4) goto continue_b17;
                VCALL(v11, 133)(v11, v10) /* likely */;
                v12 = *(uint32_u *)&g_142500098;
                v13 = v12 - v8;
                if (v13 == 1) {
                    v14 = v12;
                } else {
                    v15 = *(uint64_u *)&g_142500090;
                    memmove(v7 + v15, v9 + v15, (int64_t)(int32_t)(v13 - 1) << 3) /* likely */;
                    v14 = *(uint32_u *)&g_142500098;
                }
                v16 = v14 - 1;
                *(uint32_u *)&g_142500098 = v16;
                v17 = sub_1402d7bd0(v16, *(uint32_u *)&g_14250009c, 8);
                if ((uint32_t)v17 == *(uint32_u *)&g_14250009c) goto continue_b17;
                *(uint32_u *)&g_14250009c = v17;
                v18 = *(uint64_u *)&g_142500090;
                if (v18 != 0 || (int32_t)v17 >= 1) {
                    *(uint64_u *)&g_142500090 = sub_140324c10(v18, (uint32_t)(v17 << 3), 8) /* likely */;
                }
            continue_b17:
                v19 = v8 - 1;
                v7 = v7 - 8;
                v8 = v19;
                v9 = v9 - 8;
            } while (v8 > -1);
        }
        if (v4 != NULL) {
            v20 = *(ptr_u *)&g_1424fff10;
            VCALL(v20, 5)(v20, v4) /* likely */;
        }
    }
    v21 = a1->f0x94_32;
    v22 = *(uint32_u *)&g_1424fff98;
    if (v22 != 0) {
        v23 = *(uint64_u *)&g_1424fff90;
        v24 = (v23 == 0 ? (uint64_t)&g_1424fff88 : 0) | v23;
        v25 = (int32_t)(v22 - 1);
        v26 = (void *)(v24 + ((v21 & v25) << 2));
        v27 = *(uint32_u *)v26;
        if (v27 != -1) {
            v28 = *(ptr_u *)&g_1424fff50;
            v29 = v27;
            for (;;) {
                v30 = (int64_t)v29 * 56;
                if (*(uint32_u *)(v28 + v30) == (uint32_t)v21) break;
                v26 = v28 + 48 + v30;
                v31 = *(uint32_u *)v26;
                if (v31 == -1) goto L_b33;
                v29 = v31;
            }
            v32 = *(uint32_u *)v26;
            v33 = (int64_t)v32 * 56;
            v34 = v33 + (uint64_t)v28;
            v35 = (void *)(v24 + ((*(int32_u *)(v34 + 52) & v25) << 2));
            v36 = *(uint32_u *)v35;
            if (v36 != -1) {
                v37 = v36;
                for (;;) {
                    if (v37 == v32) break;
                    v35 = v28 + ((int64_t)v37 * 56 + 48);
                    v38 = *(uint32_u *)v35;
                    if (v38 == -1) goto L_b32;
                    v37 = v38;
                }
                *(uint32_u *)v35 = *(uint32_u *)(v34 + 48);
                v28 = *(ptr_u *)&g_1424fff50;
            }
        L_b32:
            *(uint32_u *)(v28 + v33) = *(int32_u *)&g_1424fff84 > 0 ? *(uint32_u *)&g_1424fff80 : 0xffffffff;
            *(uint32_u *)&g_1424fff80 = v32;
            *(uint32_u *)&g_1424fff84 = *(uint32_u *)&g_1424fff84 + 1;
            v39 = *(uint64_u *)&g_1424fff70;
            v40 = ((v39 == 0 ? (uint64_t)&g_1424fff60 : 0) | v39) + ((int64_t)(v32 / 32) << 2);
            *(uint32_u *)v40 = *(uint32_u *)v40 & ~((uint32_t)1 << ((uint8_t)v32 & 0x1f));
        }
    }
L_b33:
    a1->f0xb8_64 = 0;
    v41 = a1->f0xb0_64;
    if (v41 != 0) {
        sub_140324820(v41) /* likely */;
        a1->f0xb0_64 = 0;
    }
    a1->f0x88_64 = 0;
    v42 = a1->f0x80_64;
    if (v42 != 0) {
        sub_140324820(v42) /* likely */;
        a1->f0x80_64 = 0;
    }
    sub_1409aba10((void *)a1 + 112);
    sub_1409ab980((void *)a1 + 96);
    a1->f0x58_64 = 0;
    v43 = a1->f0x50_64;
    if (v43 != 0) {
        sub_140324820(v43) /* likely */;
        a1->f0x50_64 = 0;
    }
    a1->f0x48_32 = 0;
    v44 = a1->f0x40_64;
    if (v44 != 0) {
        sub_140324820(v44) /* likely */;
        a1->f0x40_64 = 0;
    }
    sub_1402d3ad0(a1);
    sub_14038f780(); return;
}
