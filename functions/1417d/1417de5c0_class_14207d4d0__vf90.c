/* class_14207d4d0::vf90 @ 0x1417de5c0
 * name: class_14207d4d0::vf90 (vtable); C name class_14207d4d0__vf90
 * 297 bytes, 16 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417de6ca (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207d4d0 (slot 90, introduced)
 * vtable slots:
 *   slot 90 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: void class_14207d4d0__vf90(i64 a0@rcx, i16 a1@rdx, i16 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417de5c0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417de5c0_3) == 8, "");

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x560_32, f0x5d0_64 */

struct s_1417de5c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[100];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417de5c0_32) == 216, "");

struct s_1417de5c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417de5c0_33) == 64, "");

// 0x1417de5c0 class_14207d4d0__vf90 (297 bytes)
// likely: that there is no result (heuristic)
void class_14207d4d0__vf90(struct class_14207d4d0 *this, uint16_t a2, uint16_t a3, struct s_1417de5c0_3 *a4)
{
    uint64_t v1, v2, v4, v5, v6, v7, v10, v11, v12, v13, v14;
    void *v3, *v17, *v18, *v19;
    uint32_t v8, v15;
    float v9;
    struct s_1417de5c0_32 *v16;

    v1 = a2;
    v2 = a3;
    v3 = (void *)this + ((v1 + 210) << 3);
    v4 = *(uint64_u *)v3;
    if (!f32_lessgreater(0.0f, a4->f0x0_f32)) {
        v5 = v4 & ~((uint64_t)1 << (v2 & 0x3f));
    } else {
        v5 = v4 | ((uint64_t)1 << (v2 & 0x3f));
    }
    *(uint64_u *)v3 = v5;
    v6 = (uint64_t)0x100000000 << ((uint8_t)a3 & 0x3f);
    if (!f32_lessgreater(0.0f, a4->f0x4_f32)) {
        v7 = ~v6 & v5;
    } else {
        v7 = v6 | v5;
    }
    *(uint64_u *)v3 = v7;
    v8 = a4->f0x0_32;
    a4->f0x0_32 = a4->f0x4_32;
    v9 = a4->f0x0_f32;
    a4->f0x4_32 = v8;
    v10 = (uint64_t)this + (v2 << 3) + 1680;
    v11 = *(uint64_u *)v10;
    if (!f32_lessgreater(0.0f, v9)) {
        v12 = v11 & ~((uint64_t)1 << (v1 & 0x3f));
    } else {
        v12 = v11 | ((uint64_t)1 << (v1 & 0x3f));
    }
    *(uint64_u *)v10 = v12;
    v13 = (uint64_t)0x100000000 << ((uint8_t)a2 & 0x3f);
    if (!f32_lessgreater(0.0f, a4->f0x4_f32)) {
        v14 = ~v13 & v12;
    } else {
        v14 = v13 | v12;
    }
    *(uint64_u *)v10 = v14;
    v15 = a4->f0x4_32;
    a4->f0x4_32 = a4->f0x0_32;
    a4->f0x0_32 = v15;
    this->f0x560_32 = this->f0x560_32 | 8;
    v16 = (struct s_1417de5c0_32 *)this->f0x5d0_64;
    v17 = (void *)v16->f0x68_64;
    v18 = v17 + ((uint64_t)v16->f0xd4_32 << 3);
    while (v17 != v18) {
        v19 = *(ptr_u *)(*(uint64_u *)v17 + 56);
        VCALL(v19, 119)(v19) /* likely */;
        v17 = v17 + 8;
    }
    return;
}
