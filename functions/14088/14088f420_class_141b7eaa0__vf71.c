/* class_141b7eaa0::vf71 @ 0x14088f420
 * name: class_141b7eaa0::vf71 (vtable); C name class_141b7eaa0__vf71
 * 293 bytes, 19 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088f435 sub_14088f550
 *   0x14088f473 (indirect)
 *   0x14088f4ad sub_14059cfb0
 *   0x14088f525 (indirect)
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b7eaa0 (slot 71, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 263 classes) [likely]
 * vtable slots:
 *   slot 71 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 71 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 71 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 71 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 71 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 71 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 71 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 71 of 0x141b99500 vtable_141b99500 [code]
 *   slot 71 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 71 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 71 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 71 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 71 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 71 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 71 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 71 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: i32@rax class_141b7eaa0__vf71(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14088f420_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[304];
            uint8_t f0x130_8;
            uint8_t _pad_0x131[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[304];
            uint32_t f0x130_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088f420_1) == 308, "");

struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64, f0x130_64 */

struct s_14088f550_3; /* likely: accessed elsewhere (types.h) */

struct s_14088f420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088f420_32) == 1497, "");

struct s_14088f420_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1144];
    uint64_t f0x478_64; /* struct s_14059cfb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088f420_33) == 1152, "");

struct s_14059cfb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14088f420 class_141b7eaa0__vf71 (293 bytes)
// likely: the result (heuristic)
int32_t class_141b7eaa0__vf71(struct class_141b7eaa0 *this, struct s_14088f420_1 *a2, void *a3, struct s_14088f550_3 *a4)
{
    uint64_t v1;
    uint32_t v2;
    struct s_14088f420_32 *v3;
    struct s_14088f420_33 *v4;
    uint8_t v5;
    struct class_141b7eaa0 *v6, *v7;

    v1 = sub_14088f550(this, a2, a3, a4);
    v2 = v1;
    if ((uint32_t)v1 != 0) {
        return v2;
    }
    if ((a2->f0x130_8 & 0x40) == 0) {
        return v2;
    }
    v3 = (struct s_14088f420_32 *)this->f0x130_64;
    if (v3 == NULL) {
        return v2;
    }
    if (v3->f0x5d8_8 == (uint8_t)v1) {
        return v2;
    }
    v4 = (struct s_14088f420_33 *)this->vt->vf186(this) /* likely */;
    v5 = *(uint8_t *)(this->f0x130_64 + 1496);
    if (v4 == NULL) {
        if (v5 == 1 || v5 == 2) {
            v6 = (struct class_141b7eaa0 *)this->f0xd8_64;
            if (v6 != NULL) {
                for (;;) {
                    v7 = (struct class_141b7eaa0 *)v6->f0xd8_64;
                    if (v7 != NULL) {
                        v6 = v7;
                    } else {
                        this = v6;
                        break;
                    }
                }
            }
            v2 = this->vt->vf180_Bytes(this) /* likely */ == 0;
            return v2;
        }
    } else if (v5 == 1 || v5 == 2) {
        if ((a2->f0x130_32 & 0x1000000) == 0) {
            return v2;
        }
        if (sub_14059cfb0(v4->f0x478_64) != 0) {
            return v2;
        }
        return 1;
    }
    if (v5 == 3 && (a2->f0x130_32 & 0x200000) != 0) {
        return 1;
    }
    return v2;
}
