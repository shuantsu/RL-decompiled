/* sub_1409868f0 @ 0x1409868f0
 * 541 bytes, 29 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140986932 (indirect)
 *   0x140986956 (indirect)
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1409868f0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409868f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[72];
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409868f0_0) == 120, "");

// 0x1409868f0 sub_1409868f0 (541 bytes)
// likely: the result (heuristic)
int32_t sub_1409868f0(struct s_1409868f0_0 *a1)
{
    void *v1, *v2, *v3, *v4;
    int64_t v5;
    float v6, v7, v8, v10, v11, v12, v13;
    uint32_t v9;

    v1 = (void *)a1->f0x18_64;
    v2 = (void *)a1->f0x10_64;
    if (v2 == v1) {
        return 1;
    }
    if (v2 != NULL) {
        if ((uint8_t)VCALL(v2, 29)(v2) /* likely */ == 0) {
            return 3;
        }
    } else if (v1 == NULL) {
        return 2;
    }
    v3 = (void *)a1->f0x18_64;
    if (v3 != NULL) {
        if ((uint8_t)VCALL(v3, 29)(v3) /* likely */ == 0) {
            return 4;
        }
    }
    if ((int32_t)a1->f0x8_32 >= 10) {
        return 5;
    }
    v4 = (void *)a1 + 56;
    v5 = 0;
    for (;;) {
        v6 = *(float_u *)v4;
        v7 = *(float_u *)(v4 + 4);
        v8 = *(float_u *)(v4 + 8);
        if (as_f32(as_u32(v7 * v7 + v6 * v6 + v8 * v8 - 1.0f) & 0x7fffffff) > 0.1f) {
            v9 = 6;
            break;
        }
        v10 = *(float_u *)(v4 - 24);
        v11 = *(float_u *)(v4 - 20);
        v12 = *(float_u *)(v4 - 16);
        if (as_f32(as_u32(v11 * v11 + v10 * v10 + v12 * v12 - 1.0f) & 0x7fffffff) > 0.1f) {
            v9 = 7;
            break;
        }
        if (as_f32(as_u32(v10 * v6 + v11 * v7 + v12 * v8) & 0x7fffffff) > 0.1f) {
            v9 = 8;
            break;
        }
        v5 = v5 + 1;
        if (v5 >= 2) {
            if (0.0f >= a1->f0x68_f32) {
                v9 = 9;
                break;
            }
            if (0.0f >= a1->f0x6c_f32) {
                v9 = 10;
                break;
            }
            v13 = a1->f0x70_f32;
            if (0.5f > v13 || v13 > 2.0f) {
                return 11;
            }
            v9 = a1->f0x74_32 > 1 ? (uint32_t)12 : 0;
            break;
        }
        v4 = v4 + 12;
    }
    return v9;
}
