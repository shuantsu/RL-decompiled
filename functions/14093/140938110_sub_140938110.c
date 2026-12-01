/* sub_140938110 @ 0x140938110
 * 408 bytes, 21 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140938176 sub_1402d86e0
 *   0x1409381cb sub_14093f010
 *   0x14093824e sub_1402d86e0
 *   0x14093827b sub_140934d10
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140938110(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140938110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140938110_0) == 44, "");

struct s_140938110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140938110_32) == 28, "");

struct s_140938110_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140938110_33) == 56, "");

// 0x140938110 sub_140938110 (408 bytes)
// likely: the result (heuristic)
uint64_t sub_140938110(struct s_140938110_0 *a1, float a2)
{
    int64_t v1;
    float v2, v10, v14;
    uint64_t v3, v4;
    void *v5, *v8, *v9;
    int32_t v6, v7, v11, v12, v13;
    struct s_140938110_33 *v15;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];

    local_78 = (uint64_t)a1;
    local_70 = 0;
    local_6c = 1;
    local_68 = (uint64_t)a1 + 16;
    local_60 = 0xffffffff;
    local_5c = 0;
    local_58 = 0;
    if (a1->f0x28_32 == 0) {
        v1 = 0;
    } else {
        sub_1402d86e0(&local_70);
        v1 = local_5c;
    }
    local_50 = (uint64_t)a1;
    local_48 = (uint64_t)a1;
    *(uint64_u *)local_40 = 0;
    v2 = -1.0f;
    v3 = 0;
    for (;;) {
        if ((int32_t)v1 < 0) break;
        if ((int32_t)v1 >= *(int32_u *)(local_68 + 24)) break;
        v4 = *(uint64_u *)local_78 + (int64_t)(int32_t)v1 * 48;
        v5 = (void *)(v4 + 8);
        v6 = *(uint32_u *)v5;
        v7 = *(uint32_u *)(v4 + 32) - 1;
        if (v6 != v7) {
            v8 = *(ptr_u *)(v4 + 24);
            v9 = v8 + (int64_t)v6 * 24;
            if (a2 >= *(float_u *)(v9 + 16)) {
                if (*(float_u *)(v9 + 40) > a2) {
                    v10 = *(float_u *)(v4 + 12);
                    if (!(v10 >= v2)) goto continue_b16;
                    v2 = v10;
                    v3 = *(uint64_u *)v4;
                    goto continue_b16;
                }
            }
            v11 = v6 + 1;
            *(uint32_u *)v5 = v11;
            if (v11 >= v7) goto continue_b16;
            v12 = v11;
            v13 = v6 + 2;
            for (;;) {
                v14 = *(float_u *)(v8 + (int64_t)v12 * 24 + 40);
                if (f32_unordered(v14, -1.0f) || f32_lessgreater(v14, -1.0f)) break;
                *(uint32_u *)v5 = v13;
                if (v13 < v7) {
                    v12 = v13;
                    v13 = v13 + 1;
                } else {
                    break;
                }
            }
        } else {
            sub_14093f010(a1, v1);
            *(uint32_u *)local_40 = 1;
        }
    continue_b16:
        local_60 = local_60 & ~local_6c;
        sub_1402d86e0(&local_70);
        v1 = local_5c;
        a1 = (struct s_140938110_0 *)local_50;
    }
    if (*(uint32_u *)local_40 != 0 && *(uint32_u *)&local_40[4] != 0) {
        v15 = (struct s_140938110_33 *)local_48;
        sub_140934d10(v15, v15->f0x8_32 - v15->f0x34_32, 1);
    }
    return v3;
}
