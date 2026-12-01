/* class_141b7eaa0::vf104 @ 0x140707410
 * name: class_141b7eaa0::vf104 (vtable); C name class_141b7eaa0__vf104
 * 404 bytes, 25 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14070745b sub_1406f9c90
 *   0x1407074a9 (indirect)
 *   0x1407074ed sub_140644d40
 * structure: 16 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b7eaa0 (slot 104, introduced; also inherited by 251 classes)
 * vtable slots:
 *   slot 104 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 104 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 104 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 104 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 104 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 104 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 104 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 104 of 0x141b99500 vtable_141b99500 [code]
 *   slot 104 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 104 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 104 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 104 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 104 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 104 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 104 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 104 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: i32@rax class_141b7eaa0__vf104(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf138 at 0x140833329, through class_141b7eaa0::vf104
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0xf8_8, f0x248_64, f0x250_32 */

struct s_1406f9c90_0; /* likely: accessed elsewhere (types.h) */

struct s_140707410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[576];
    uint64_t f0x240_64; /* pointer */
    uint32_t f0x248_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140707410_32) == 588, "");

struct s_140707410_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140707410_34 * */
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140707410_33) == 120, "");

struct s_140707410_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140707410_34) == 116, "");

struct s_140707410_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140707410_36 * */
    uint8_t _pad_0x58[104];
    uint8_t f0xc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140707410_35) == 193, "");

struct s_140707410_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140707410_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140707410_36) == 136, "");

// 0x140707410 class_141b7eaa0__vf104 (404 bytes)
// likely: the result (heuristic)
int32_t class_141b7eaa0__vf104(struct class_141b7eaa0 *this, void *a2, void *a3, void *a4)
{
    uint64_t v1, v4, v6, v11, v14;
    int32_t v2, v8, v12, v16, v17;
    struct s_140707410_32 *v3;
    uint32_t v5;
    void *v7;
    struct s_140707410_33 *v9;
    struct s_140707410_34 *v10;
    struct s_140707410_35 *v13;
    struct s_140707410_36 *v15;

    if ((int32_t)this->f0x250_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = (struct s_140707410_32 *)sub_1406f9c90(*(uint64_u *)(this->f0x248_64 + v1));
            if (v3 == NULL) goto continue_b20;
            if ((this->f0xf8_8 & 0x10) != 0) goto continue_b20;
            if ((int32_t)v3->f0x248_32 < 1) goto continue_b20;
            v4 = 0;
            v5 = 0;
            for (;;) {
                v6 = v4 << 3;
                v7 = *(ptr_u *)(v6 + v3->f0x240_64);
                if ((uint32_t)VCALL(v7, 81)(v7, this) /* likely */ != 0) break;
                v8 = v5 + 1;
                if (v8 >= (int32_t)v3->f0x248_32) goto continue_b20;
                v4 = v4 + 1;
                v5 = v8;
            }
            v9 = *(ptr_u *)(v6 + v3->f0x240_64);
            if (v9 == NULL) goto continue_b20;
            v10 = (struct s_140707410_34 *)v9->f0x60_64;
            if ((int32_t)v10->f0x70_32 < 1) goto continue_b20;
            v11 = 0;
            v12 = 0;
            do {
                v13 = *(ptr_u *)(v11 + v10->f0x68_64);
                if (v13 == NULL) goto continue_b19;
                v14 = sub_140644d40();
                if (v14 != 0) {
                    v15 = (struct s_140707410_36 *)v13->f0x50_64;
                    if (v15 == NULL) goto continue_b19;
                    while ((uint64_t)v15 != v14) {
                        v15 = (struct s_140707410_36 *)v15->f0x80_64;
                        if (v15 == NULL) goto continue_b19;
                    }
                }
                if ((v13->f0xc0_8 & 4) == 0) {
                    *(ptr_u *)a2 = v13;
                    *(uint64_u *)a3 = *(uint64_u *)(v9->f0x70_64 + ((int64_t)v12 << 3));
                    *(ptr_u *)a4 = v3;
                    return 1;
                }
            continue_b19:
                v10 = (struct s_140707410_34 *)v9->f0x60_64;
                v16 = v12 + 1;
                v11 = v11 + 8;
                v12 = v16;
            } while (v12 < (int32_t)v10->f0x70_32);
        continue_b20:
            v17 = v2 + 1;
            v1 = v1 + 8;
            v2 = v17;
        } while (v2 < (int32_t)this->f0x250_32);
    }
    *(uint64_u *)a2 = 0;
    *(uint64_u *)a3 = 0;
    *(uint64_u *)a4 = 0;
    return 0;
}
