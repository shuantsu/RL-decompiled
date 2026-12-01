/* class_141ede4a0::vf79 @ 0x140f40830
 * name: class_141ede4a0::vf79 (vtable); C name class_141ede4a0__vf79
 * 592 bytes, 17 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f4084e (indirect)
 *   0x140f4086f class_141e79cb0::class_141e79cb0
 *   0x140f40899 class_141a8a4c0::class_141a8a4c0
 *   0x140f408b6 sub_14032ce20
 *   0x140f408c5 sub_1406d56d0
 *   0x140f408d4 sub_140300940
 *   0x140f408e3 sub_140ea78b0
 *   0x140f408f2 sub_140ea7db0
 *   0x140f408fa sub_140ee2c00
 *   0x140f4090e sub_140314130
 *   0x140f4091f sub_140ea7ba0
 *   0x140f40930 sub_14032ce20
 *   0x140f40944 sub_140ea9580
 *   0x140f40962 sub_140324c10
 *   0x140f4097a sub_1402d6370
 *   0x140f4098e sub_140ea8740
 *   0x140f409aa sub_140324c10
 *   0x140f409c2 sub_140d8b500
 *   0x140f409da sub_140330b40
 *   0x140f409ec sub_14037bae0
 *   0x140f40a08 class_141a8a4c0::class_141a8a4c0
 *   0x140f40a3b sub_140ea98d0
 *   0x140f40a63 class_141e79cb0::~class_141e79cb0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141a8a5b8 g_141a8a5b8 stored
 *   0x141ef0028 g_141ef0028 stored
 * class: class_141ede4a0 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x141ede4a0 vtable_141ede4a0 [code]
 * interface:
 *   signature: void class_141ede4a0__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, rsi, rdi, r8, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f40830_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f40830_1) == 64, "");

struct class_141ede4a0; /* likely: a class, its layout is in types.h; fields used here: f0x80_32, f0x108_32, f0x248_64 */

struct s_14032ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_140300940_0; /* likely: accessed elsewhere (types.h) */

struct s_140ea78b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f40830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[220];
    uint32_t f0x228_32;
    uint8_t _pad_0x22c[40];
    uint32_t f0x254_32;
    uint8_t _pad_0x258[8];
    uint64_t f0x260_64;
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[12];
    uint32_t f0x278_32;
    uint8_t _pad_0x27c[40];
    uint32_t f0x2a4_32;
    uint8_t _pad_0x2a8[8];
    uint64_t f0x2b0_64;
    uint32_t f0x2b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f40830_32) == 700, "");

// 0x140f40830 class_141ede4a0__vf79 (592 bytes)
// likely: that there is no result (heuristic)
void class_141ede4a0__vf79(struct class_141ede4a0 *this, struct s_140f40830_1 *a2)
{
    struct s_140f40830_32 *v1;
    void *v2, *v4;
    uint64_t v3, v5;
    uint64_t local_358;
    uint32_t local_340;
    uint64_t local_2b8;
    uint8_t local_218[60];
    uint32_t local_1dc;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    this->vt->vf80(this, a2) /* likely */;
    if (a2->f0x3c_32 != 0) {
        return;
    }
    class_141e79cb0__ctor((struct class_141e79cb0 *)local_218, a2, 0xefcbf201);
    if (local_1dc == 0) {
        class_141a8a4c0__ctor((struct class_141a8a4c0 *)&local_358, local_218);
        local_358 = (uint64_t)&g_141a8a5b8;
        sub_140ea7db0(sub_140ea78b0(sub_140300940(sub_1406d56d0(sub_14032ce20(&local_358, (void *)this + 480), (void *)this + 344), (void *)this + 328), (void *)this + 552), (void *)this + 568);
        v1 = (struct s_140f40830_32 *)sub_140ee2c00(this);
        sub_140314130(&local_358, (void *)v1 + 304);
        sub_140ea7ba0(&local_358, (void *)v1 + 320);
        sub_14032ce20(&local_358, (void *)v1 + 448);
        v2 = (void *)v1 + 544;
        sub_140ea9580(&local_358, v2);
        if (local_340 != 0) {
            v3 = v1->f0x260_64;
            if (v3 != 0) {
                v1->f0x260_64 = sub_140324c10(v3, 0, 8) /* likely */;
            }
            v1->f0x268_32 = 0;
            sub_1402d6370(v2, v1->f0x228_32 - v1->f0x254_32, 0);
        }
        v4 = (void *)v1 + 624;
        sub_140ea8740(&local_358, v4);
        if (local_340 != 0) {
            v5 = v1->f0x2b0_64;
            if (v5 != 0) {
                v1->f0x2b0_64 = sub_140324c10(v5, 0, 8) /* likely */;
            }
            v1->f0x2b8_32 = 0;
            sub_140d8b500(v4, v1->f0x278_32 - v1->f0x2a4_32, 0);
            if (local_340 != 0) {
                sub_140330b40((void *)v1 + 336, v1->f0x148_32);
                sub_14037bae0((void *)v1 + 352, v1->f0x148_32);
            }
        }
        if ((int32_t)this->f0x80_32 >= 8) {
            class_141a8a4c0__ctor((struct class_141a8a4c0 *)&local_2b8, &local_358);
            local_2b8 = (uint64_t)&g_141ef0028;
            shadow_0 = this->f0x248_64;
            sub_140ea98d0(&local_2b8, &shadow_0);
            this->f0x248_64 = shadow_0;
        }
        local_358 = (uint64_t)&g_141a681c8;
    } else {
        this->f0x108_32 = this->f0x108_32 | 2;
    }
    class_141e79cb0__dtor((struct class_141e79cb0 *)local_218);
    return;
}
