/* sub_140a33b70 @ 0x140a33b70
 * 652 bytes, 24 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a33bc7 sub_140a350d0
 *   0x140a33bf8 memcpy (import)
 *   0x140a33c0c sub_1402d7bd0
 *   0x140a33c33 sub_140324c10
 *   0x140a33cc5 sub_140457f00
 *   0x140a33d6a (indirect)
 *   0x140a33d75 sub_140a096c0
 *   0x140a33d87 sub_140324820
 * structure: 12 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142501900 g_142501900 read|write 8
 * interface:
 *   signature: void sub_140a33b70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a33b70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140a33b70_32 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a33b70_0) == 24, "");

struct s_140a33b70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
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
_Static_assert(sizeof(struct s_140a33b70_32) == 100, "");

struct s_140a33b70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a33b70_33) == 24, "");

// 0x140a33b70 sub_140a33b70 (652 bytes)
// likely: that there is no result (heuristic)
void sub_140a33b70(struct s_140a33b70_0 *a1)
{
    struct s_140a33b70_32 *v1;
    uint64_t v2, v12, v13, v15, v16, v22, v23, v24, v28, v29, v30, v33, v35, v36;
    int32_t v3, v10, v11, v19, v20, v26;
    void *v4, *v5, *v7, *v8, *v14, *v17, *v18, *v21, *v31, *v32;
    uint32_t v6, v9, v25, v27, v34;

    v1 = (struct s_140a33b70_32 *)a1->f0x8_64;
    v2 = (int64_t)(int32_t)a1->f0x10_32 * 176 + v1->f0x18_64;
    v3 = a1->f0x14_32;
    v4 = (void *)(v2 + 36);
    v5 = (void *)(v2 + 20);
    v6 = ((uint64_t)(uint32_t)(*(uint32_u *)v5 + ((uint64_t)(*(uint32_u *)v4 * 3) << 1)) << 3) + 168;
    v7 = (void *)(v2 + 24);
    sub_140a350d0(v7, (uint32_t)v3, 1);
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
    v16 = *(uint64_u *)&g_142501900 - (v6 - ((uint32_t)(*(uint32_u *)v5 + ((uint64_t)(*(uint32_u *)v4 * 3) << 1)) << 3) - 168);
    *(uint64_u *)&g_142501900 = v16;
    v17 = (void *)(v2 + 32);
    if (v3 < *(int32_u *)v17) {
        *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v7 + (int64_t)v3 * 48 + 32) + 20) = v3;
        v16 = *(uint64_u *)&g_142501900;
    }
    if (*(uint32_u *)v17 != 0) {
        return;
    }
    *(uint64_u *)&g_142501900 = v16 + (0xffffffffffffff58 - (uint64_t)(*(uint32_u *)v4 * 48) - (*(uint32_u *)v5 << 3));
    v18 = (void *)(v2 + 152);
    sub_140457f00((void *)v1 + 8, v18);
    v19 = *(uint32_u *)v18;
    v20 = v1->f0x60_32;
    if (v20 != 0) {
        v21 = (void *)v1->f0x18_64;
        v22 = v1->f0x58_64;
        v23 = (int64_t)v19 * 176 + (uint64_t)v21;
        v24 = ((v22 == 0 ? (uint64_t)v1 + 80 : 0) | v22) + ((((int64_t)v20 - 1) & *(int32_u *)(v23 + 172)) << 2);
        v25 = *(uint32_u *)v24;
        if (v25 != -1) {
            v26 = v25;
            for (;;) {
                if (v26 == v19) break;
                v24 = (int64_t)v26 * 176 + 168 + (uint64_t)v21;
                v27 = *(uint32_u *)v24;
                if (v27 == -1) goto L_b15;
                v26 = v27;
            }
            *(uint32_u *)v24 = *(uint32_u *)(v23 + 168);
        }
    }
L_b15:
    v28 = (int64_t)v19 * 176;
    v29 = v1->f0x18_64 + v28;
    v30 = *(uint64_u *)(v29 + 144);
    if (v30 != 0) {
        v31 = *(ptr_u *)&g_1424f43b0;
        VCALL(v31, 230)(v31, v30) /* likely */;
    }
    sub_140a096c0(v29 + 24);
    *(uint64_u *)(v29 + 16) = 0;
    v32 = (void *)(v29 + 8);
    v33 = *(uint64_u *)v32;
    if (v33 != 0) {
        sub_140324820(v33) /* likely */;
        *(uint64_u *)v32 = 0;
    }
    if ((int32_t)v1->f0x4c_32 < 1) {
        v34 = 0xffffffff;
    } else {
        v34 = v1->f0x48_32;
    }
    *(uint32_u *)(v28 + v1->f0x18_64) = v34;
    v1->f0x48_32 = v19;
    v1->f0x4c_32 = v1->f0x4c_32 + 1;
    v35 = v1->f0x38_64;
    v36 = ((v35 == 0 ? (uint64_t)v1 + 40 : 0) | v35) + ((int64_t)(v19 / 32) << 2);
    *(uint32_u *)v36 = *(uint32_u *)v36 & ~shl32(1, (uint8_t)((uint32_t)v19 & 0x1f));
    return;
}
