/* class_141d30380::vf14 @ 0x140ac7ff0
 * name: class_141d30380::vf14 (vtable); C name class_141d30380__vf14
 * 403 bytes, 20 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac80b7 sub_1406d75b0
 *   0x140ac80e1 sub_14037bae0
 * tail calls:
 *   (through a pointer)
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d30380 (slot 14, introduced; also inherited by 9 classes)
 * vtable slots:
 *   slot 14 of 0x141d30380 vtable_141d30380 [code]
 *   slot 14 of 0x141d30540 vtable_141d30540 [code]
 *   slot 14 of 0x141d30700 vtable_141d30700 [code]
 *   slot 14 of 0x141d308c0 vtable_141d308c0 [code]
 *   slot 14 of 0x141d39258 vtable_141d39258 [code]
 *   slot 14 of 0x141d39418 vtable_141d39418 [code]
 *   slot 14 of 0x141d395d8 vtable_141d395d8 [code]
 *   slot 14 of 0x141d39798 vtable_141d39798 [code]
 *   slot 14 of 0x141d39978 vtable_141d39978 [code]
 *   slot 14 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: void class_141d30380__vf14(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d30380; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_32, f0x20_64, f0x4c_32, f0x134_32, f0x160_64, f0x168_32, f0x180_32, f0x188_64 */

struct s_140ac7ff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac7ff0_32) == 132, "");

struct s_140ac7ff0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
    uint8_t _pad_0x65[3];
    uint64_t f0x68_64; /* struct s_140ac7ff0_34 * */
    uint8_t _pad_0x70[24];
    uint64_t f0x88_64; /* struct s_140ac7ff0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac7ff0_33) == 144, "");

struct s_140ac7ff0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[84];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac7ff0_34) == 220, "");

struct s_140ac7ff0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* pointer */
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac7ff0_35) == 220, "");

// 0x140ac7ff0 class_141d30380__vf14 (403 bytes)
// likely: that there is no result (heuristic)
void class_141d30380__vf14(struct class_141d30380 *this, int32_t a2, uint32_t a3)
{
    struct s_140ac7ff0_32 *v1;
    uint64_t v2, v3, v12, v13;
    int32_t v4, v7, v9, v11, v14, v15;
    struct s_140ac7ff0_33 *v5;
    uint32_t v6;
    struct s_140ac7ff0_35 *v8;
    void *v10;

    v1 = (struct s_140ac7ff0_32 *)this->f0x8_64;
    v2 = a2;
    if (v1 == NULL) {
        return;
    }
    this->f0x18_32 = a2;
    if ((int32_t)v1->f0x80_32 <= a2) {
        this->f0x18_32 = 0;
        v3 = v1->f0x78_64;
        v4 = 0;
        v2 = 0;
    } else {
        v3 = v1->f0x78_64 + (v2 << 3);
        v4 = a2;
    }
    v5 = *(ptr_u *)v3;
    this->f0x20_64 = (uint64_t)v5;
    this->f0x180_32 = *(uint32_u *)(this->f0x188_64 + ((int64_t)v4 << 2));
    if (a3 != 1) {
        if (*(uint32_u *)&g_1423c1728 != 1) {
            return;
        }
        if ((*(uint8_t *)(this->f0x20_64 + 100) & 1) != 0) {
            return;
        }
        this->vt->vf36(this, 0) /* likely */; return;
    }
    v6 = (((*(uint32_u *)(v5->f0x68_64 + 128) >> 3) ^ this->f0x4c_32) & 2) ^ this->f0x4c_32;
    this->f0x4c_32 = v6;
    this->f0x4c_32 = (((*(uint32_u *)(v5->f0x68_64 + 128) >> 3) ^ v6) & a3) ^ v6;
    v7 = this->f0x168_32;
    v8 = (struct s_140ac7ff0_35 *)v5->f0x88_64;
    if ((int32_t)(v2 + 1) > v7) {
        sub_1406d75b0((void *)this + 352, (uint32_t)v2 - v7 + 1);
    }
    v9 = v8->f0xd8_32;
    v10 = (void *)(this->f0x160_64 + ((int64_t)(int32_t)this->f0x18_32 << 4));
    v11 = *(uint32_u *)(v10 + 8);
    if (v11 < v9) {
        sub_14037bae0(v10, (uint32_t)(v9 - v11));
    }
    if ((int32_t)v8->f0xd8_32 < 1) {
        if (*(uint32_u *)&g_1423c1728 != 1) {
            return;
        }
        if ((*(uint8_t *)(this->f0x20_64 + 100) & 1) != 0) {
            return;
        }
        this->vt->vf36(this, 0) /* likely */; return;
    }
    v12 = 0;
    v13 = 0;
    v14 = 0;
    do {
        if (this->f0x134_f32 > *(float_u *)(*(uint64_u *)(this->f0x20_64 + 104) + 216) + *(float_u *)(v12 + v8->f0xd0_64 + 8)) {
            *(uint32_u *)(v13 + *(uint64_u *)v10) = 1;
        }
        v15 = v14 + 1;
        v12 = v12 + 12;
        v13 = v13 + 4;
        v14 = v15;
    } while (v14 < (int32_t)v8->f0xd8_32);
    if (*(uint32_u *)&g_1423c1728 == 1) {
        if ((*(uint8_t *)(this->f0x20_64 + 100) & 1) == 0) {
            this->vt->vf36(this, 0) /* likely */; return;
        }
    }
    return;
}
