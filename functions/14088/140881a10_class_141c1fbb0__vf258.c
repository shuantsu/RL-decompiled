/* class_141c1fbb0::vf258 @ 0x140881a10
 * name: class_141c1fbb0::vf258 (vtable); C name class_141c1fbb0__vf258
 * 407 bytes, 22 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140881a83 (indirect)
 *   0x140881abb sub_140ba54e0
 *   0x140881ac7 sub_140ba6e70
 *   0x140881b01 (indirect)
 *   0x140881b84 sub_14089fb30
 * structure: 13 ifs, 0 switches, 1 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x14250a6c8 g_14250a6c8 read|write 8
 * class: class_141c1fbb0 (slot 258, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 258 of 0x141c1fbb0 vtable_141c1fbb0 [code]
 *   slot 258 of 0x141e70d08 vtable_141e70d08 [code]
 *   slot 258 of 0x141ecc8e0 vtable_141ecc8e0 [code]
 *   slot 258 of 0x141ecd168 vtable_141ecd168 [code]
 * interface:
 *   signature: i64@rax class_141c1fbb0__vf258(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140881a10_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140881a10_3) == 12, "");

struct s_140881a10_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140881a10_2) == 156, "");

struct s_140881a10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140881a10_1) == 8, "");

struct class_141c1fbb0; /* likely: a class, its layout is in types.h; fields used here: f0x478_64, f0x490_32, f0x4b0_64 */

struct s_140881a10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140881a10_33 * */
    uint8_t _pad_0x58[216];
    uint64_t f0x130_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140881a10_32) == 312, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140881a10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140881a10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140881a10_33) == 136, "");

// 0x140881a10 class_141c1fbb0__vf258 (407 bytes)
// likely: the result (heuristic)
uint64_t class_141c1fbb0__vf258(struct class_141c1fbb0 *this, struct s_140881a10_1 *a2, struct s_140881a10_2 *a3, struct s_140881a10_3 *a4, uint32_t a5)
{
    struct class_141c1fbb0 *v1;
    uint64_t v2, v14;
    struct s_140881a10_32 *v3;
    void *v4, *v6;
    struct s_140881a10_33 *v5;
    float v7, v8, v9, v10, v11, v12;
    uint32_t v13, v15, v16;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    if ((void *)a3 != this) {
        v1 = (struct class_141c1fbb0 *)this->f0x4b0_64;
        v2 = VCALL(a2, 78)(a2, a4, (v1 != NULL ? (uint64_t)v1 : (uint64_t)this) + 144, a3, &shadow_0, (this->f0x490_32 >> 27) & 1) /* likely */;
        if ((uint32_t)v2 == 0) {
            return v2;
        }
    }
    if (a3 != NULL) {
        v3 = (struct s_140881a10_32 *)this->f0x478_64;
        if (v3 != NULL) {
            v4 = *(ptr_u *)&g_14250a6c8;
            if (v4 == NULL) {
                *(uint64_u *)&g_14250a6c8 = sub_140ba54e0(u"Engine");
                sub_140ba6e70();
                v4 = *(ptr_u *)&g_14250a6c8;
                if (v4 == NULL) goto L_b10;
            }
            v5 = (struct s_140881a10_33 *)v3->f0x50_64;
            if (v5 == NULL) goto L_b11;
            while (v5 != v4) {
                v5 = (struct s_140881a10_33 *)v5->f0x80_64;
                if (v5 == NULL) goto L_b11;
            }
        L_b10:
            v6 = (void *)v3->f0x130_64;
            if ((uint32_t)VCALL(v6, 78)(v6, a3) /* likely */ == 0) {
                a3 = NULL;
                goto L_b19;
            }
        }
    L_b11:
        v7 = a3->f0x90_f32;
        v8 = a4->f0x0_f32;
        if (!f32_unordered(v7, v8) && !f32_lessgreater(v7, v8)) {
            v9 = a3->f0x94_f32;
            v10 = a4->f0x4_f32;
            if (!f32_unordered(v9, v10) && !f32_lessgreater(v9, v10)) {
                v11 = a3->f0x98_f32;
                v12 = a4->f0x8_f32;
                if (!f32_unordered(v11, v12) && !f32_lessgreater(v11, v12)) {
                    v13 = 0;
                    v14 = 0;
                    goto L_b20;
                }
            }
        }
    }
L_b19:
    v13 = a4->f0x8_32;
    v14 = a4->f0x0_64;
L_b20:
    local_20 = v13;
    v15 = shadow_0;
    v16 = a5;
    local_28 = v14;
    sub_14089fb30(this, a2, a3, &local_28, v16, v15);
    return 1;
}
