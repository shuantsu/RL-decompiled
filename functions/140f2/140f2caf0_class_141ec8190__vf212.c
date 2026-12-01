/* class_141ec8190::vf212 @ 0x140f2caf0
 * name: class_141ec8190::vf212 (vtable); C name class_141ec8190__vf212
 * 267 bytes, 16 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2cb38 (indirect)
 *   0x140f2cbc2 sub_140ec4f30
 *   0x140f2cbd3 sub_140ec4f30
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ec8190 (slot 212, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 212 of 0x141ec8190 vtable_141ec8190 [code]
 *   slot 212 of 0x141ec8848 vtable_141ec8848 [code]
 *   slot 212 of 0x141ec8f00 vtable_141ec8f00 [code]
 *   slot 212 of 0x141ec95b8 vtable_141ec95b8 [code]
 * interface:
 *   signature: void class_141ec8190__vf212(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec8190; /* likely: a class, its layout is in types.h; fields used here: f0xcb_8, f0x280_64, f0x288_64, f0x290_32, f0x2b6_8, f0x2b7_8 */

struct s_140f2caf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f2caf0_33 * */
    uint8_t _pad_0x68[8];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2caf0_32) == 124, "");

struct s_140f2caf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1376];
    uint32_t f0x560_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2caf0_33) == 1380, "");

struct s_140f2caf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140f2caf0_36 * */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[8];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2caf0_34) == 128, "");

struct s_140f2caf0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2caf0_35) == 128, "");

struct s_140f2caf0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2caf0_36) == 40, "");

// 0x140f2caf0 class_141ec8190__vf212 (267 bytes)
// likely: that there is no result (heuristic)
void class_141ec8190__vf212(struct class_141ec8190 *this)
{
    struct s_140f2caf0_32 *v1, *v7;
    uint8_t v2, v3, v6, v8;
    uint32_t v4;
    void *v5, *v11;
    uint64_t v9;
    int32_t v10, v13, v14, v15;
    struct s_140f2caf0_34 *v12;

    v1 = (struct s_140f2caf0_32 *)this->f0x280_64;
    if (v1 == NULL || this->f0xcb_8 < 3) {
        return;
    }
    v2 = this->f0x2b7_8;
    v3 = v1->f0x70_8;
    v4 = v2 >= v3 ? (uint32_t)v2 : (uint32_t)v3;
    v5 = (void *)(uint64_t)this->vt;
    this->f0x2b7_8 = v4;
    ((struct class_141ec8190_vtbl *)v5)->vf213_DumpTempAllocsToFile(this, v1, v4) /* likely */;
    v6 = this->f0x2b6_8;
    v7 = (struct s_140f2caf0_32 *)this->f0x280_64;
    v8 = v7->f0x70_8;
    this->f0x2b6_8 = v6 <= v8 ? (uint32_t)v6 : (uint32_t)v8;
    *(uint32_u *)(v7->f0x60_64 + 1376) = v7->f0x78_32;
    if ((int32_t)this->f0x290_32 < 2) {
        return;
    }
    v9 = 8;
    v10 = 1;
    do {
        v11 = (void *)this->f0x288_64;
        v12 = *(ptr_u *)(v11 + v9);
        if (v12->f0x70_32 != 0) {
            v13 = *(uint32_u *)(*(uint64_u *)v11 + 124);
            v14 = *(uint32_u *)(v12->f0x68_64 + 36);
            if (v14 != v13) {
                if (v14 > v13) {
                    v12->f0x7c_32 = v12->f0x7c_32 + 1;
                    goto continue_b11;
                }
                sub_140ec4f30(this, v12);
                if ((int32_t)v12->f0x70_32 < 1) goto continue_b11;
            }
            sub_140ec4f30(this, v12);
        } else {
            v12->f0x7c_32 = v12->f0x7c_32 + 1;
        }
    continue_b11:
        v15 = v10 + 1;
        v9 = v9 + 8;
        v10 = v15;
    } while (v10 < (int32_t)this->f0x290_32);
    return;
}
