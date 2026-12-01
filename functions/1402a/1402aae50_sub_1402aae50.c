/* sub_1402aae50 @ 0x1402aae50
 * 348 bytes, 8 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402aaf94 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1402aae50(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely), i32 a3@r9 (likely))  [parameters likely; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402aae50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402aae50_0) == 44, "");

// 0x1402aae50 sub_1402aae50 (348 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_1402aae50(struct s_1402aae50_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v3, v6, v7, v8, v10, v11, v14, v15, v16, v18, v20, v22, v24;
    float v2, v4, v5, v9, v12, v13, v17, v19, v21, v23;
    void *v25;

    v1 = (uint64_t)a2 + 16;
    v2 = *(float_u *)v1;
    v3 = (uint64_t)a2 + 32;
    v4 = *(float_u *)a2;
    v5 = *(float_u *)v3;
    v6 = v2 > v4 ? (uint64_t)a2 : v1;
    if (*(float_u *)(v5 > *(float_u *)v6 ? v6 : v3) > a1->f0x20_f32) {
        return;
    }
    v7 = v4 > v2 ? (uint64_t)a2 : v1;
    if (a1->f0x10_f32 > *(float_u *)(*(float_u *)v7 > v5 ? v7 : v3)) {
        return;
    }
    v8 = (uint64_t)a2 + 24;
    v9 = *(float_u *)v8;
    v10 = (uint64_t)a2 + 40;
    v11 = (uint64_t)a2 + 8;
    v12 = *(float_u *)v11;
    v13 = *(float_u *)v10;
    v14 = v9 > v12 ? v11 : v8;
    if (*(float_u *)(v13 > *(float_u *)v14 ? v14 : v10) > a1->f0x28_f32) {
        return;
    }
    v15 = v12 > v9 ? v11 : v8;
    if (!(a1->f0x18_f32 > *(float_u *)(*(float_u *)v15 > v13 ? v15 : v10))) {
        v16 = (uint64_t)a2 + 20;
        v17 = *(float_u *)v16;
        v18 = (uint64_t)a2 + 4;
        v19 = *(float_u *)v18;
        v20 = (uint64_t)a2 + 36;
        v21 = *(float_u *)v20;
        v22 = v17 > v19 ? v18 : v16;
        if (!(*(float_u *)(v21 > *(float_u *)v22 ? v22 : v20) > a1->f0x24_f32)) {
            v23 = a1->f0x14_f32;
            v24 = v19 > v17 ? v18 : v16;
            if (!(v23 > *(float_u *)(*(float_u *)v24 > v21 ? v24 : v20))) {
                v25 = (void *)a1->f0x8_64;
                VCALL(v25, 1)(v25, v23, a3, a4) /* likely */;
            }
        }
    }
    return;
}
