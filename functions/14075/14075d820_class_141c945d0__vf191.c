/* class_141c945d0::vf191 @ 0x14075d820
 * name: class_141c945d0::vf191 (vtable); C name class_141c945d0__vf191
 * 755 bytes, 18 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14075d8c5 sub_140522200
 *   0x14075d8d1 sub_140523f50
 *   0x14075da8e sub_1406055a0
 * structure: 9 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f5f80 g_1424f5f80 read|write 8
 *   0x1424fdbd0 g_1424fdbd0 read|write 16
 *   0x1424fdbe0 g_1424fdbe0 read|write 16
 *   0x1424fdbf0 g_1424fdbf0 read|write 16
 *   0x1424fdc00 g_1424fdc00 read|write 16
 *   0x1424fdc10 g_1424fdc10 read|write 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c945d0 (slot 191, overrides class_141b7eaa0::vf191) [likely]
 * vtable slots:
 *   slot 191 of 0x141c945d0 vtable_141c945d0 [code]
 * interface:
 *   signature: void class_141c945d0__vf191(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c945d0; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32 */

struct s_14075d820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14075d820_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075d820_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14075d820_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14075d820_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075d820_33) == 136, "");

struct s_14075d820_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075d820_34) == 120, "");

// 0x14075d820 class_141c945d0__vf191 (755 bytes)
// likely: that there is no result (heuristic)
void class_141c945d0__vf191(struct class_141c945d0 *this)
{
    uint64_t v1, v5;
    int32_t v2, v16;
    struct s_14075d820_32 *v3;
    void *v4;
    struct s_14075d820_33 *v6;
    uint32_t v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    if ((int32_t)this->f0x78_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + this->f0x70_64);
        if (v3 == NULL) goto continue_b15;
        v4 = *(ptr_u *)&g_1424f5f80;
        if (v4 == NULL) {
            *(uint64_u *)&g_1424f5f80 = sub_140522200(u"Engine");
            sub_140523f50();
            v4 = *(ptr_u *)&g_1424f5f80;
            if (v4 == NULL) {
                v5 = (uint64_t)v3 + 480;
                goto L_b14;
            }
        }
        v6 = (struct s_14075d820_33 *)v3->f0x50_64;
        while (v6 != NULL) {
            if (v6 == v4) {
                v5 = (uint64_t)v3 + 480;
                goto L_b14;
            }
            v6 = (struct s_14075d820_33 *)v6->f0x80_64;
        }
        v7 = *(uint32_u *)&g_1424fdc10;
        if (((uint8_t)v7 & 1) != 0) {
            v8 = *(uint128_u *)&g_1424fdbd0;
            v9 = *(uint128_u *)&g_1424fdbe0;
            v10 = *(uint128_u *)&g_1424fdbf0;
            v11 = *(uint128_u *)&g_1424fdc00;
        } else {
            *(uint32_u *)&g_1424fdc10 = v7 | 1;
            *(uint64_u *)&g_1424fdbd0 = 0;
            *(uint64_u *)((void *)&g_1424fdbd0 + 8) = 0x3f800000;
            *(uint64_u *)&g_1424fdbe0 = 0x3f80000000000000;
            *(uint64_u *)((void *)&g_1424fdbe0 + 8) = 0;
            *(uint64_u *)&g_1424fdbf0 = 0x3f800000;
            *(uint64_u *)((void *)&g_1424fdbf0 + 8) = 0;
            *(uint64_u *)&g_1424fdc00 = 0;
            *(uint64_u *)((void *)&g_1424fdc00 + 8) = 0x3f80000000000000;
            v8 = u128(0x3f800000, 0x0);
            v9 = 0x3f80000000000000;
            v10 = 0x3f800000;
            v11 = u128(0x3f80000000000000, 0x0);
        }
        v12 = *(uint128_u *)((void *)v3 + 256);
        v13 = *(uint128_u *)((void *)v3 + 240);
        v14 = *(uint128_u *)((void *)v3 + 272);
        v15 = *(uint128_u *)((void *)v3 + 288);
        local_d8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), v12), v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 4, 4), v13)), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), v14)), v_fmul32x4(v_shuffle32x4(v8, v8, 3, 3, 7, 7), v15));
        local_c8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 4, 4), v13), v_fmul32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), v12)), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), v14)), v_fmul32x4(v_shuffle32x4(v9, v9, 3, 3, 7, 7), v15));
        local_b8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 4, 4), v13), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), v12)), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), v14)), v_fmul32x4(v_shuffle32x4(v10, v10, 3, 3, 7, 7), v15));
        local_a8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 4, 4), v13), v_fmul32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), v12)), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), v14)), v_fmul32x4(v_shuffle32x4(v11, v11, 3, 3, 7, 7), v15));
        v5 = (uint64_t)&local_d8;
    L_b14:
        sub_1406055a0(v3, *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 112), this, v5, 0) /* likely */;
    continue_b15:
        v16 = v2 + 1;
        v1 = v1 + 8;
        v2 = v16;
    } while (v2 < (int32_t)this->f0x78_32);
    return;
}
