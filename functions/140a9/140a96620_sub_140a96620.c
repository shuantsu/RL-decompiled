/* sub_140a96620 @ 0x140a96620
 * 713 bytes, 32 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a96674 sub_140457f70
 *   0x140a966a9 memcpy (import)
 *   0x140a966bd sub_1402d7bd0
 *   0x140a966e4 sub_140324c10
 *   0x140a967b2 memmove (import)
 *   0x140a96857 (indirect)
 *   0x140a96862 sub_1404384d0
 *   0x140a96874 sub_140324820
 * structure: 16 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142501900 g_142501900 read|write 8
 * interface:
 *   signature: void sub_140a96620(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a96620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140a96620_32 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a96620_0) == 24, "");

struct s_140a96620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a96620_32) == 100, "");

struct s_140a96620_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a96620_33) == 24, "");

// 0x140a96620 sub_140a96620 (713 bytes)
// likely: that there is no result (heuristic)
void sub_140a96620(struct s_140a96620_0 *a1)
{
    struct s_140a96620_32 *v1;
    uint64_t v2, v12, v13, v15, v16, v21, v23, v28, v29, v30, v34, v35, v36, v39, v41, v42;
    int32_t v3, v10, v11, v18, v24, v25, v26, v32;
    void *v4, *v5, *v7, *v8, *v14, *v17, *v19, *v22, *v27, *v37, *v38;
    uint32_t v6, v9, v20, v31, v33, v40;

    v1 = (struct s_140a96620_32 *)a1->f0x8_64;
    v2 = (int64_t)(int32_t)a1->f0x10_32 * 168 + v1->f0x18_64;
    v3 = a1->f0x14_32;
    v4 = (void *)(v2 + 36);
    v5 = (void *)(v2 + 20);
    v6 = (uint32_t)(*(uint32_u *)v5 + 20 + ((uint64_t)*(uint32_u *)v4 << 2)) << 3;
    v7 = (void *)(v2 + 24);
    sub_140457f70(v7, (uint32_t)v3, 1);
    v8 = (void *)(v2 + 16);
    v9 = *(uint32_u *)v8;
    v10 = v9 - v3 - 1;
    v11 = v10 > 0 ? 1 : v10;
    if (v11 != 0) {
        v12 = *(uint64_u *)(v2 + 8);
        memcpy(v12 + ((int64_t)v3 << 3), v12 + ((int64_t)(int32_t)(v9 - v11) << 3), (int64_t)v11 << 3) /* likely */;
    }
    *(uint32_u *)v8 = *(uint32_u *)v8 - 1;
    v13 = sub_1402d7bd0(*(uint32_u *)v8, *(uint32_u *)v5, 8);
    if ((uint32_t)v13 != *(uint32_u *)v5) {
        *(uint32_u *)v5 = v13;
        v14 = (void *)(v2 + 8);
        v15 = *(uint64_u *)v14;
        if (v15 != 0 || (int32_t)v13 >= 1) {
            *(uint64_u *)v14 = sub_140324c10(v15, (uint32_t)(v13 << 3), 8) /* likely */;
        }
    }
    v16 = *(uint64_u *)&g_142501900 - (v6 - ((uint32_t)(*(uint32_u *)v5 + ((uint64_t)*(uint32_u *)v4 << 2)) << 3) - 160);
    *(uint64_u *)&g_142501900 = v16;
    v17 = (void *)(v2 + 32);
    if (v3 < *(int32_u *)v17) {
        *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v7 + ((int64_t)v3 << 5) + 16) + 20) = v3;
        v16 = *(uint64_u *)&g_142501900;
    }
    if (*(uint32_u *)v17 != 0) {
        return;
    }
    *(uint64_u *)&g_142501900 = v16 + (0xffffffffffffff60 - (uint64_t)(*(uint32_u *)v4 << 5) - (*(uint32_u *)v5 << 3));
    v18 = v1->f0x10_32;
    if (v18 >= 1) {
        v19 = (void *)v1->f0x8_64;
        v20 = *(uint32_u *)(v2 + 144);
        v21 = 0;
        v22 = v19;
        for (;;) {
            v23 = (uint32_t)v21;
            v24 = v21 + 1;
            if (*(uint32_u *)v22 == v20) break;
            if (v24 >= v18) goto L_b17;
            v21 = (uint32_t)v24;
            v22 = v22 + 4;
        }
        if (v24 < v18) {
            memmove(v19 + (v23 << 2), v19 + ((int64_t)v24 << 2), (int64_t)(v18 - v24) << 2, v23) /* likely */;
        }
        v1->f0x10_32 = v1->f0x10_32 - 1;
    }
L_b17:
    v25 = *(uint32_u *)(v2 + 144);
    v26 = v1->f0x60_32;
    if (v26 != 0) {
        v27 = (void *)v1->f0x18_64;
        v28 = v1->f0x58_64;
        v29 = (int64_t)v25 * 168 + (uint64_t)v27;
        v30 = ((v28 == 0 ? (uint64_t)v1 + 80 : 0) | v28) + ((((int64_t)v26 - 1) & *(int32_u *)(v29 + 164)) << 2);
        v31 = *(uint32_u *)v30;
        if (v31 != -1) {
            v32 = v31;
            for (;;) {
                if (v32 == v25) break;
                v30 = (int64_t)v32 * 168 + 160 + (uint64_t)v27;
                v33 = *(uint32_u *)v30;
                if (v33 == -1) goto L_b23;
                v32 = v33;
            }
            *(uint32_u *)v30 = *(uint32_u *)(v29 + 160);
        }
    }
L_b23:
    v34 = (int64_t)v25 * 168;
    v35 = v1->f0x18_64 + v34;
    v36 = *(uint64_u *)(v35 + 136);
    if (v36 != 0) {
        v37 = *(ptr_u *)&g_1424f43b0;
        VCALL(v37, 230)(v37, v36) /* likely */;
    }
    sub_1404384d0(v35 + 24);
    *(uint64_u *)(v35 + 16) = 0;
    v38 = (void *)(v35 + 8);
    v39 = *(uint64_u *)v38;
    if (v39 != 0) {
        sub_140324820(v39) /* likely */;
        *(uint64_u *)v38 = 0;
    }
    if ((int32_t)v1->f0x4c_32 < 1) {
        v40 = 0xffffffff;
    } else {
        v40 = v1->f0x48_32;
    }
    *(uint32_u *)(v34 + v1->f0x18_64) = v40;
    v1->f0x48_32 = v25;
    v1->f0x4c_32 = v1->f0x4c_32 + 1;
    v41 = v1->f0x38_64;
    v42 = ((v41 == 0 ? (uint64_t)v1 + 40 : 0) | v41) + ((int64_t)(v25 / 32) << 2);
    *(uint32_u *)v42 = *(uint32_u *)v42 & ~shl32(1, (uint8_t)((uint32_t)v25 & 0x1f));
    return;
}
