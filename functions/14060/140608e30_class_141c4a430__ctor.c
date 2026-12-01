/* class_141c4a430::class_141c4a430 @ 0x140608e30
 * name: class_141c4a430::class_141c4a430 (vtable); C name class_141c4a430__ctor
 * 564 bytes, 31 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140608e58 class_141be4af0::class_141be4af0
 *   0x140608ec3 sub_140607720
 *   0x140608ed7 sub_140627eb0
 *   0x140608f10 sub_140627b80
 *   0x140608f4c sub_140628610
 *   0x140609005 sub_140608090
 *   0x140609048 sub_140324820
 * structure: 21 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c4a430 g_141c4a430 stored
 * constructor candidate of class_141c4a430 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141c4a430__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4a430; /* likely: a class, its layout is in types.h; fields used here: f0xe8_32, f0xe8_64, f0xec_32, f0xf0_32, f0xf4_32, f0xf8_32, f0xfc_32, f0x100_64, f0x108_32 */

struct class_141c41498; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x258_32, f0x260_64, f0x26c_32, f0x270_32 */

struct s_140608e30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140608e30_34 * */
    uint8_t _pad_0x58[544];
    uint64_t f0x278_64; /* struct s_140608e30_38 * */
    uint64_t f0x280_64; /* struct s_140608e30_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140608e30_32) == 648, "");

struct s_140608e30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64; /* struct s_140608e30_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140608e30_33) == 640, "");

struct s_140608e30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140608e30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140608e30_34) == 136, "");

struct s_140608e30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140608e30_36 * */
    uint8_t _pad_0x58[752];
    uint32_t f0x348_32;
    uint32_t f0x34c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140608e30_35) == 848, "");

struct s_140608e30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140608e30_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140608e30_36) == 136, "");

struct s_140608e30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140608e30_37) == 140, "");

struct s_140608e30_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* struct s_140608e30_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140608e30_38) == 168, "");

struct s_140608e30_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140608090_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140608e30_39) == 120, "");

struct s_140608090_1; /* likely: accessed elsewhere (types.h) */

struct s_140608e30_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140608e30_40) == 144, "");

// 0x140608e30 class_141c4a430__ctor (564 bytes)
// likely: the result (heuristic)
struct class_141c4a430 *class_141c4a430__ctor(struct class_141c4a430 *this, struct class_141c41498 *a2)
{
    struct s_140608e30_33 *v1;
    struct s_140608e30_32 *v2, *v5;
    uint64_t v3, v6, v13;
    struct s_140608e30_34 *v4, *v7;
    struct s_140608e30_39 *v8;
    void *v9;
    struct s_140608e30_40 *v10;
    struct s_140608e30_37 *v11;
    struct s_140608e30_35 *v12;
    struct s_140608e30_36 *v14;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)this;
    shadow_1 = 0;
    class_141be4af0__ctor((struct class_141be4af0 *)this, a2, 0);
    this->vt = (void *)&g_141c4a430;
    this->f0xe8_64 = 0;
    this->f0xf0_32 = a2->f0x270_32 & 1;
    this->f0xf4_32 = (a2->f0x270_32 >> 1) & 1;
    this->f0xf8_32 = 0;
    this->f0xfc_32 = a2->f0x258_32;
    this->f0x100_64 = a2->f0x260_64;
    this->f0x108_32 = a2->f0x26c_32;
    v1 = (struct s_140608e30_33 *)sub_140607720(a2->f0x90_64);
    v2 = (struct s_140608e30_32 *)a2->f0x90_64;
    if (v2 != NULL) {
        v3 = sub_140627eb0();
        if (v3 != 0) {
            v4 = (struct s_140608e30_34 *)v2->f0x50_64;
            if (v4 == NULL) {
                v2 = NULL;
            } else {
                while ((uint64_t)v4 != v3) {
                    v4 = (struct s_140608e30_34 *)v4->f0x80_64;
                    if (v4 == NULL) {
                        v2 = NULL;
                        break;
                    }
                }
            }
        }
    }
    v5 = (struct s_140608e30_32 *)a2->f0x90_64;
    if (v5 != NULL) {
        v6 = sub_140627b80();
        if (v6 != 0) {
            v7 = (struct s_140608e30_34 *)v5->f0x50_64;
            if (v7 == NULL) {
                v5 = NULL;
            } else {
                while ((uint64_t)v7 != v6) {
                    v7 = (struct s_140608e30_34 *)v7->f0x80_64;
                    if (v7 == NULL) {
                        v5 = NULL;
                        break;
                    }
                }
            }
        }
    }
    if (v1 == NULL) {
        if (v2 == NULL) {
            local_28 = 0;
            *(uint64_u *)local_20 = 0;
            v8 = *(ptr_u *)(v5->f0x278_64 + 160);
            if (v8 == NULL) {
                v9 = NULL;
            } else {
                sub_140608090(v8, v8->f0x70_64, &local_28);
                v9 = (void *)local_28;
                if (*(int32_u *)local_20 >= 1) {
                    v10 = *(ptr_u *)v9;
                    this->f0xe8_32 = v10->f0x8c_32;
                    this->f0xec_32 = v10->f0x88_32;
                    this->f0xf8_32 = 1;
                }
            }
            *(uint64_u *)local_20 = 0;
            if (v9 != NULL) {
                sub_140324820(v9) /* likely */;
            }
        } else {
            v11 = (struct s_140608e30_37 *)v2->f0x280_64;
            if (v11 != NULL) {
                this->f0xe8_32 = v11->f0x88_32;
                this->f0xec_32 = *(uint32_u *)(v2->f0x280_64 + 132);
            }
            this->f0xf8_32 = 1;
        }
    } else {
        v12 = (struct s_140608e30_35 *)v1->f0x278_64;
        if (v12 == NULL) {
            return this;
        }
        v13 = sub_140628610();
        if (v13 != 0) {
            v14 = (struct s_140608e30_36 *)v12->f0x50_64;
            if (v14 == NULL) {
                return this;
            }
            while ((uint64_t)v14 != v13) {
                v14 = (struct s_140608e30_36 *)v14->f0x80_64;
                if (v14 == NULL) {
                    return this;
                }
            }
        }
        this->f0xe8_32 = v12->f0x34c_32;
        this->f0xec_32 = v12->f0x348_32;
        this->f0xf8_32 = 1;
    }
    return this;
}
