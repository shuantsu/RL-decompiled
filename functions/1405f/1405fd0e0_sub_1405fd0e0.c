/* sub_1405fd0e0 @ 0x1405fd0e0
 * 621 bytes, 44 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fd140 sub_140324c10
 *   0x1405fd163 memcpy (import)
 *   0x1405fd173 sub_1403c4d50
 *   0x1405fd1a0 sub_1403963c0
 *   0x1405fd1b5 sub_140324820
 *   0x1405fd301 sub_140601300
 *   0x1405fd32d (indirect)
 * structure: 21 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141c2e520 u"UAnimNodeBlendList::SetActiveChild : %s ChildIndex (%d) outs..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 * interface:
 *   signature: void sub_1405fd0e0(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405fd0e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[76];
            uint64_t f0x88_64; /* struct s_1405fd0e0_32 * */
            uint8_t f0x90_8;
            uint8_t _pad_0x91[159];
            uint64_t f0x130_64; /* pointer */
            uint32_t f0x138_32;
            uint8_t _pad_0x13c[12];
            uint64_t f0x148_64; /* pointer */
            uint8_t _pad_0x150[8];
            union { uint32_t f0x158_32; float f0x158_f32; };
            uint32_t f0x15c_32;
            uint8_t f0x160_8;
            uint8_t _pad_0x161[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[352];
            uint32_t f0x160_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fd0e0_0) == 356, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405fd0e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1276];
    uint32_t f0x4fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fd0e0_32) == 1280, "");

struct s_1405fd0e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1405fd0e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fd0e0_33) == 88, "");

struct s_1405fd0e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405fd0e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fd0e0_34) == 136, "");

// 0x1405fd0e0 sub_1405fd0e0 (621 bytes)
// likely: that there is no result (heuristic)
void sub_1405fd0e0(struct s_1405fd0e0_0 *a1, int32_t a2, float a3)
{
    uint64_t v1, v4, v6, v14, v15, v17, v18, v23;
    uint32_t v2, v3;
    int32_t v5, v8, v9, v10, v19, v21;
    float v7, v16;
    uint8_t v11;
    struct s_1405fd0e0_32 *v12;
    void *v13, *v20;
    struct s_1405fd0e0_33 *v22;
    struct s_1405fd0e0_34 *v24;
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = (uint32_t)a2;
    if (a2 < 0 || a2 >= (int32_t)a1->f0x138_32) {
        v2 = a1->f0x138_32;
        if (a1->f0x38_32 != -1) {
            sub_1403c4d50((void *)a1 + 72, &local_28);
            v3 = *(uint32_u *)local_20;
        } else {
            local_28 = 0;
            *(uint32_u *)local_20 = 16;
            *(uint32_u *)&local_20[4] = 16;
            v4 = sub_140324c10(0, 32, 8) /* likely */;
            local_28 = v4;
            v5 = *(uint32_u *)local_20;
            if (v5 == 0) {
                v3 = v5;
            } else {
                memcpy(v4, u"<uninitialized>", (int64_t)v5 << 1) /* likely */;
                v3 = *(uint32_u *)local_20;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"UAnimNodeBlendList::SetActiveChild : %s ChildIndex (%d) outside number of Children (%d).", v3 != 0 ? local_28 : (uint64_t)&g_141a682c0, v1, v2) /* likely */;
        *(uint64_u *)local_20 = 0;
        v6 = local_28;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
        v1 = 0;
    }
    if (!(a3 > 0.0f)) {
        v7 = a3;
    } else {
        v8 = a1->f0x138_32 - 1;
        v9 = a1->f0x15c_32;
        if (v9 > -1) {
            v10 = v9 < v8 ? v9 : v8;
        } else {
            v10 = 0;
        }
        a1->f0x15c_32 = v10;
        v11 = a1->f0x160_32;
        if ((v11 & 2) == 0 || (a1->f0x90_8 & 2) == 0) {
            if ((v11 & 4) != 0) {
                v12 = (struct s_1405fd0e0_32 *)a1->f0x88_64;
                if (v12 != NULL && (v12->f0x4fc_32 & 0x1000) == 0 && *(uint32_u *)&g_1423b8e00 == 0) {
                    v7 = 0.0f;
                    goto L_b25;
                }
            }
            v13 = (void *)a1->f0x130_64;
            v14 = ((uint64_t)(uint32_t)v1 << 5) + (uint64_t)v13;
            v15 = ((int64_t)v10 << 5) + (uint64_t)v13;
            if (*(uint64_u *)(v15 + 8) != *(uint64_u *)(v14 + 8)) {
                v16 = 1.0f - *(float_u *)(v14 + 16);
            } else {
                v16 = 1.0f - *(float_u *)(v15 + 16);
            }
            v7 = a3 * v16;
        } else {
            v7 = 0.0f;
        }
    }
L_b25:
    if ((int32_t)a1->f0x138_32 >= 1) {
        v17 = 0;
        v18 = 0;
        v19 = 0;
        do {
            v20 = (void *)a1->f0x148_64;
            if (v17 != (uint32_t)v1) {
                *(uint32_u *)(v20 + (v17 << 2)) = 0;
                if (!f32_unordered(v7, 0.0f) && !f32_lessgreater(v7, 0.0f)) {
                    *(uint32_u *)(a1->f0x130_64 + v18 + 16) = 0;
                }
            } else {
                *(uint32_u *)(v20 + (v17 << 2)) = 0x3f800000;
                if (!f32_unordered(v7, 0.0f) && !f32_lessgreater(v7, 0.0f)) {
                    *(uint32_u *)(a1->f0x130_64 + v18 + 16) = 0x3f800000;
                }
            }
            v21 = v19 + 1;
            v17 = v17 + 1;
            v18 = v18 + 32;
            v19 = v21;
        } while (v19 < (int32_t)a1->f0x138_32);
    }
    a1->f0x158_f32 = v7;
    a1->f0x15c_32 = v1;
    if ((a1->f0x160_8 & 1) == 0) {
        return;
    }
    v22 = *(ptr_u *)(((uint64_t)(uint32_t)v1 << 5) + a1->f0x130_64 + 8);
    if (v22 == NULL) {
        return;
    }
    v23 = sub_140601300();
    if (v23 == 0) {
        VCALL(v22, 85)(v22) /* likely */;
        return;
    }
    v24 = (struct s_1405fd0e0_34 *)v22->f0x50_64;
    if (v24 == NULL) {
        return;
    }
    do {
        if ((uint64_t)v24 == v23) {
            VCALL(v22, 85)(v22) /* likely */;
            return;
        }
        v24 = (struct s_1405fd0e0_34 *)v24->f0x80_64;
    } while (v24 != NULL);
    return;
}
