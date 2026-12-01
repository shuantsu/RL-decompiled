/* class_141b7eaa0::vf191 @ 0x140605660
 * name: class_141b7eaa0::vf191 (vtable); C name class_141b7eaa0__vf191
 * 458 bytes, 32 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14060568c sub_14047d910
 *   0x1406056d4 sub_14053af80
 *   0x1406056e0 sub_14053e2c0
 *   0x140605756 (indirect)
 *   0x140605781 sub_1405d8340
 *   0x1406057a1 (indirect)
 *   0x1406057b6 (indirect)
 *   0x1406057f8 sub_1406055a0
 * structure: 18 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b7eaa0 (slot 191, introduced; also inherited by 216 classes)
 * vtable slots:
 *   slot 191 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 191 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 191 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 191 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 191 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 191 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 191 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 191 of 0x141b99500 vtable_141b99500 [code]
 *   slot 191 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 191 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 191 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 191 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 191 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 191 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 191 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 191 of 0x141bab1c8 vtable_141bab1c8 [code]
 * interface:
 *   signature: void class_141b7eaa0__vf191(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32, f0x208_64 */

struct s_140605660_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[72];
            uint64_t f0x50_64; /* struct s_140605660_33 * */
            uint8_t _pad_0x58[48];
            uint64_t f0x88_64;
            uint64_t f0x90_64;
            uint8_t f0x98_8;
            uint8_t _pad_0x99[247];
            uint8_t f0x190_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[152];
            uint32_t f0x98_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140605660_32) == 401, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140605660_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140605660_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140605660_33) == 136, "");

struct s_140605660_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140605660_34) == 120, "");

struct s_1406055a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140605660_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140605660_35) == 120, "");

// 0x140605660 class_141b7eaa0__vf191 (458 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__vf191(struct class_141b7eaa0 *this, uint32_t a2)
{
    int32_t v1, v4, v6;
    bool v2;
    uint64_t v3, v12;
    struct s_1406055a0_0 *v5;
    uint32_t v7, v11, v14;
    struct s_140605660_32 *v8;
    void *v9, *v13;
    struct s_140605660_33 *v10;
    uint8_t local_48[64];

    v1 = this->f0x78_32;
    v2 = v1 == 0;
    if (v2) {
        return;
    }
    sub_14047d910(this, local_48);
    if (a2 == 0) {
        if (v1 < 1) {
            return;
        }
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + this->f0x70_64);
            if (v5 != NULL) {
                sub_1406055a0(v5, *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 112), this, local_48, 0) /* likely */;
            }
            v6 = v4 + 1;
            v3 = v3 + 8;
            v4 = v6;
        } while (v4 < (int32_t)this->f0x78_32);
    } else {
        if (v2) {
            return;
        }
        v7 = 0;
        do {
            v8 = *(ptr_u *)(this->f0x70_64 + ((int64_t)(int32_t)v7 << 3));
            if (v8 == NULL) goto continue_b23;
            if (*(uint64_u *)&g_1424f66d0 == 0) {
                *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
                sub_14053e2c0();
            }
            v9 = *(ptr_u *)&g_1424f66d0;
            if (v9 != NULL) {
                v10 = (struct s_140605660_33 *)v8->f0x50_64;
                if (v10 == NULL) goto continue_b23;
                while (v10 != v9) {
                    v10 = (struct s_140605660_33 *)v10->f0x80_64;
                    if (v10 == NULL) goto continue_b23;
                }
            }
            v11 = v8->f0x98_32;
            if (((uint8_t)v11 & 1) == 0 || ((uint64_t)v8 != this->f0x208_64 && (v8->f0x190_8 & 8) == 0)) goto continue_b23;
            v12 = *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 112);
            if (((uint8_t)v11 & 4) == 0) {
                if (((uint8_t)v11 & 8) == 0) goto continue_b23;
                v13 = (void *)v8->f0x0_64;
                v8->f0x98_32 = v11 & 0xfffffff7;
                VTCALL(v13, 79)(v8, local_48) /* likely */;
                if ((v8->f0x98_8 & 1) != 0) {
                    VCALL(v8, 81)(v8) /* likely */;
                }
            } else {
                VCALL(v8, 82)(v8, 1) /* likely */;
                if ((v8->f0x98_8 & 1) == 0) {
                    v8->f0x88_64 = 0;
                    v8->f0x90_64 = 0;
                }
                sub_1405d8340(v8, v12, this, local_48) /* likely */;
            }
        continue_b23:
            v14 = v7 + 1;
            v7 = v14;
        } while (v7 < this->f0x78_32);
    }
    return;
}
