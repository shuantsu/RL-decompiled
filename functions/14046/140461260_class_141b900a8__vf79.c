/* class_141b900a8::vf79 @ 0x140461260
 * name: class_141b900a8::vf79 (vtable); C name class_141b900a8__vf79
 * 1051 bytes, 14 blocks, 232 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140461282 sub_14052bc40
 *   0x1404612e2 sub_14036c520
 *   0x1404612fb sub_140375a70
 *   0x14046144a sub_14036c520
 *   0x1404615ed sub_1403886e0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b900a8 (slot 79, overrides sub_14052bc40; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 79 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 79 of 0x141eb1d00 vtable_141eb1d00 [code]
 * interface:
 *   signature: void class_141b900a8__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b900a8; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x190_32, f0x220_64, f0x228_32, f0x22c_64, f0x234_32, f0x290_32, f0x290_64, f0x294_32, f0x298_32, f0x29c_64, f0x2a4_32, f0x2d8_32, f0x364_8 */

struct s_14036c520_0; /* likely: accessed elsewhere (types.h) */

struct s_140461260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140461260_32) == 168, "");

struct s_140461260_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140461260_33) == 12, "");

// 0x140461260 class_141b900a8__vf79 (1051 bytes)
// likely: that there is no result (heuristic)
void class_141b900a8__vf79(struct class_141b900a8 *this, void *a2)
{
    uint8_t v1;
    struct s_14036c520_0 *v2;
    struct s_14036c520_0 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    struct s_140461260_33 *v18;
    uint32_t v19, v21, v22, v23;
    struct s_140461260_32 *v20;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];

    sub_14052bc40(this, a2);
    if ((this->f0x2d8_32 & 0x800) == 0) {
        v1 = this->f0x364_8;
        if (v1 != 2) {
            if (v1 == 1) {
                v2 = (struct s_14036c520_0 *)sub_14036c520(&local_c8, (void *)this + 916, (void *)this + 904);
                *(uint128_u *)((void *)this + 928) = *(uint128_u *)v2;
                *(uint128_u *)((void *)this + 944) = *(uint128_u *)((void *)v2 + 16);
                *(uint128_u *)((void *)this + 960) = *(uint128_u *)((void *)v2 + 32);
                *(uint128_u *)((void *)this + 976) = *(uint128_u *)((void *)v2 + 48);
            }
        } else {
            v3 = (struct s_14036c520_0 *)sub_14036c520(&local_c8, (void *)this + 668, (void *)this + 656);
            v4 = sub_140375a70(0, *(uint128_u *)(a2 + 16), *(uint128_u *)(a2 + 32), *(uint128_u *)(a2 + 48));
            v5 = *(uint128_u *)v3;
            v6 = *(uint128_u *)((void *)v3 + 16);
            v7 = *(uint128_u *)((void *)v3 + 32);
            v8 = *(uint128_u *)((void *)v3 + 48);
            *(uint128_u *)((void *)this + 928) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 4, 4), v4)), v_fmul32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v5, v5, 3, 3, 7, 7), __clobbered_xmm3));
            *(uint128_u *)((void *)this + 944) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 4, 4), v4)), v_fmul32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v6, v6, 3, 3, 7, 7), __clobbered_xmm3));
            *(uint128_u *)((void *)this + 960) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 4, 4), v4)), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v7, v7, 3, 3, 7, 7), __clobbered_xmm3));
            *(uint128_u *)((void *)this + 976) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 4, 4), v4)), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v8, v8, 3, 3, 7, 7), __clobbered_xmm3));
        }
    }
    if (this->f0x364_8 != 0) {
        v9 = *(uint128_u *)((void *)this + 928);
        v10 = *(uint128_u *)(a2 + 16);
        v11 = *(uint128_u *)a2;
        v12 = *(uint128_u *)(a2 + 32);
        v13 = *(uint128_u *)(a2 + 48);
        local_c8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 4, 4), v11), v_fmul32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), v10)), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), v12)), v_fmul32x4(v_shuffle32x4(v9, v9, 3, 3, 7, 7), v13));
        v14 = *(uint128_u *)((void *)this + 944);
        v15 = *(uint128_u *)((void *)this + 960);
        local_b8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 4, 4), v11), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v10)), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v12)), v_fmul32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), v13));
        v16 = *(uint128_u *)((void *)this + 976);
        local_a8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 4, 4), v11), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v10)), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v12)), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v13));
        v17 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 4, 4), v11), v_fmul32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v10)), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v12)), v_fmul32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), v13));
        local_98 = v17;
        this->f0x290_32 = v17;
        this->f0x294_32 = v_shuffle32x4(v17, v17, 1, 1, 5, 5);
        this->f0x298_32 = v_shuffle32x4(v17, v17, 2, 2, 6, 6);
        v18 = (struct s_140461260_33 *)sub_1403886e0(&local_c8, local_88);
        this->f0x29c_64 = v18->f0x0_64;
        v19 = v18->f0x8_32;
    } else {
        v20 = (struct s_140461260_32 *)this->f0x90_64;
        this->f0x290_64 = v20->f0x90_64;
        this->f0x298_32 = v20->f0x98_32;
        this->f0x29c_64 = v20->f0x9c_64;
        v19 = v20->f0xa4_32;
    }
    v21 = this->f0x190_32;
    this->f0x2a4_32 = v19;
    if ((v21 >> 23) & 1) {
        v22 = this->f0x234_32;
        this->f0x29c_64 = this->f0x22c_64;
        this->f0x2a4_32 = v22;
    }
    if ((v21 >> 22) & 1) {
        v23 = this->f0x228_32;
        this->f0x290_64 = this->f0x220_64;
        this->f0x298_32 = v23;
    }
    return;
}
