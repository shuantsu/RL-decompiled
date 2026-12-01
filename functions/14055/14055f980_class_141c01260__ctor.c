/* class_141c01260::class_141c01260 @ 0x14055f980
 * name: class_141c01260::class_141c01260 (vtable); C name class_141c01260__ctor
 * 401 bytes, 19 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c5490
 * calls:
 *   0x14055f9a8 class_141be4af0::class_141be4af0
 *   0x14055fa37 sub_140324c10
 *   0x14055fab0 sub_140324c10
 *   0x14055facb sub_140582490
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c01260 g_141c01260 stored
 * constructor candidate of class_141c01260 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141c01260__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c01260; /* likely: a class, its layout is in types.h; fields used here: f0xe8_32, f0xf0_64, f0xf8_32, f0xfc_32, f0x100_8, f0x108_32, f0x10c_32, f0x110_64, f0x118_32 */

struct class_141c00d20; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x258_64, f0x260_32, f0x268_8, f0x274_32, f0x278_32, f0x27c_32, f0x280_32 */

struct s_14055f980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14055f980_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055f980_32) == 88, "");

struct s_14055f980_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14055f980_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055f980_33) == 136, "");

// 0x14055f980 class_141c01260__ctor (401 bytes)
// likely: the result (heuristic)
struct class_141c01260 *class_141c01260__ctor(struct class_141c01260 *this, struct class_141c00d20 *a2)
{
    int32_t v1, v4, v7, v10, v11;
    uint32_t v2, v5;
    uint64_t v3, v6, v8, v9, v13;
    struct s_14055f980_32 *v12;
    struct s_14055f980_33 *v14;

    class_141be4af0__ctor((struct class_141be4af0 *)this, a2, 0);
    this->vt = (void *)&g_141c01260;
    this->f0xe8_32 = a2->f0x274_32;
    *(uint128_u *)&this->f0xf0_64 = 0;
    this->f0x100_8 = 0;
    this->f0x108_32 = a2->f0x278_32;
    this->f0x10c_32 = a2->f0x27c_32;
    this->f0x118_f32 = (float)(int64_t)(uint64_t)(a2->f0x280_32 & 1);
    if ((void *)&this->f0xf0_64 != &a2->f0x258_64) {
        v1 = a2->f0x260_32;
        this->f0xf8_32 = 0;
        v2 = this->f0xfc_32;
        if (v1 < 1) {
            if (v2 != 0) {
                this->f0xfc_32 = 0;
                v3 = this->f0xf0_64;
                if (v3 != 0) {
                    this->f0xf0_64 = sub_140324c10(v3, 0, 8) /* likely */;
                }
            }
        } else {
            if (v2 != (uint32_t)v1) {
                this->f0xfc_32 = v1;
                this->f0xf0_64 = sub_140324c10(this->f0xf0_64, (uint32_t)(v1 * 68), 8) /* likely */;
            }
            v4 = a2->f0x260_32;
            if (v4 < 1) {
                v5 = v4;
            } else {
                v6 = 0;
                v7 = 0;
                do {
                    v8 = v6 + a2->f0x258_64;
                    v9 = v6 + this->f0xf0_64;
                    *(uint128_u *)v9 = *(uint128_u *)v8;
                    *(uint128_u *)(v9 + 16) = *(uint128_u *)(v8 + 16);
                    *(uint128_u *)(v9 + 32) = *(uint128_u *)(v8 + 32);
                    *(uint128_u *)(v9 + 48) = *(uint128_u *)(v8 + 48);
                    *(uint32_u *)(v9 + 64) = *(uint32_u *)(v8 + 64);
                    v10 = v7 + 1;
                    v11 = a2->f0x260_32;
                    v6 = v6 + 68;
                    v7 = v10;
                } while (v7 < v11);
                v5 = v11;
            }
            this->f0xf8_32 = v5;
        }
    }
    this->f0x100_8 = a2->f0x268_8;
    v12 = (struct s_14055f980_32 *)a2->f0x90_64;
    if (v12 == NULL) {
        this->f0x110_64 = (uint64_t)v12;
        return this;
    }
    v13 = sub_140582490();
    if (v13 == 0) {
        this->f0x110_64 = (uint64_t)v12;
        return this;
    }
    v14 = (struct s_14055f980_33 *)v12->f0x50_64;
    while (v14 != NULL) {
        if ((uint64_t)v14 == v13) {
            this->f0x110_64 = (uint64_t)v12;
            return this;
        }
        v14 = (struct s_14055f980_33 *)v14->f0x80_64;
    }
    v12 = NULL;
    this->f0x110_64 = (uint64_t)v12;
    return this;
}
