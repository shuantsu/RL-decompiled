/* class_141b54fb8::vf87 @ 0x1403dbf10
 * name: class_141b54fb8::vf87 (vtable); C name class_141b54fb8__vf87
 * 398 bytes, 20 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403dbf6f (indirect)
 *   0x1403dbf91 (indirect)
 *   0x1403dbfbb (indirect)
 *   0x1403dbfec sub_140324c10
 *   0x1403dbffe sub_14036d780
 *   0x1403dc02a (indirect)
 *   0x1403dc074 (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b54fb8 (slot 87, overrides class_141a8bc00::vf87) [likely]
 * vtable slots:
 *   slot 87 of 0x141b54fb8 vtable_141b54fb8 [code]
 * interface:
 *   signature: void class_141b54fb8__vf87(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8bc00::vf88 at 0x1403d7c26, through class_141a8bc00::vf87
 */
struct s_1403dbf10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dbf10_1) == 84, "");

struct class_141b54fb8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_1403dbf10_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dbf10_2) == 16, "");

struct s_1403dbf10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[108];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dbf10_32) == 124, "");

// 0x1403dbf10 class_141b54fb8__vf87 (398 bytes)
// likely: that there is no result (heuristic)
void class_141b54fb8__vf87(struct class_141b54fb8 *this, struct s_1403dbf10_1 *a2, struct s_1403dbf10_2 *a3, int32_t a4)
{
    uint32_t v1, v2, v3, v13, v15, v21;
    uint64_t v4, v9, v10, v11, v12, v20;
    int32_t v5, v6, v8, v14, v16, v17, v18, v22, v23;
    struct s_1403dbf10_32 *v7, *v19;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a2->f0x50_32;
    v2 = *(uint32_u *)(this->f0xc8_64 + 116);
    *(uint32_u *)shadow_0 = a3->f0x8_32;
    shadow_1 = v2;
    if (v1 == 0) {
        VCALL(a2, 1)(a2, shadow_0, 4) /* likely */;
        v3 = v2;
    } else {
        v4 = (uint64_t)&shadow_0[3];
        v5 = 3;
        do {
            VCALL(a2, 1)(a2, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
        v3 = shadow_1;
    }
    v7 = (struct s_1403dbf10_32 *)this->f0xc8_64;
    if (a2->f0x18_32 != 0) {
        if ((v7->f0x78_32 >> 22) & 1) {
            this->vt->vf98_DumpTempAllocsToFile(this, a3) /* likely */;
        }
        v8 = *(uint32_u *)shadow_0;
        a3->f0x8_32 = 0;
        if (a3->f0xc_32 == (uint32_t)v8) {
            v9 = (uint32_t)v8;
        } else {
            v10 = a3->f0x0_64;
            a3->f0xc_32 = v8;
            if (v10 != 0 || v8 >= 1) {
                v11 = sub_140324c10(v10, v8 * v3, 8) /* likely */;
                v9 = *(uint32_u *)shadow_0;
                a3->f0x0_64 = v11;
            } else {
                v9 = (uint32_t)v8;
            }
        }
        sub_14036d780(a3, v9, v3);
    }
    v12 = a3->f0x0_64;
    v13 = *(uint32_u *)(this->f0xc8_64 + 116);
    VCALL(a2, 6)(a2, (int64_t)(int32_t)(v13 * a3->f0x8_32), (int64_t)(int32_t)(v13 * a3->f0xc_32)) /* likely */;
    v14 = *(uint32_u *)shadow_0;
    if (v14 < 1) {
        return;
    }
    v15 = shadow_1;
    v16 = v14;
    v17 = 0;
    v18 = 0;
    do {
        v19 = (struct s_1403dbf10_32 *)this->f0xc8_64;
        v20 = *(uint64_u *)(v19->f0x0_64 + 696);
        if (a4 < 1) {
            v21 = 0;
        } else {
            v21 = a4 / v16;
        }
        ((fn_t)v20)(v19, a2, v17 + v12, v21, 0) /* likely */;
        v22 = *(uint32_u *)shadow_0;
        v23 = v18 + 1;
        v16 = v22;
        v17 = v17 + v15;
        v18 = v23;
    } while (v18 < v16);
    return;
}
