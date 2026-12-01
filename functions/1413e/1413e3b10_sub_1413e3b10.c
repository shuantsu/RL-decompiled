/* sub_1413e3b10 @ 0x1413e3b10
 * 436 bytes, 12 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e3b37 sub_1413e5520
 *   0x1413e3c48 (indirect)
 *   0x1413e3cac __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_142011a08 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1413e3b10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413e3b10_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e3b10_1) == 16, "");

struct class_142011a08; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_1413e3b10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e3b10_32) == 160, "");

struct s_1413e3b10_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            uint8_t f0x90_8;
            uint8_t _pad_0x91[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e3b10_33) == 152, "");

struct s_1413e3b10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1413e3b10_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e3b10_34) == 152, "");

struct s_1413e3b10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e3b10_35) == 24, "");

// 0x1413e3b10 sub_1413e3b10 (436 bytes)
// likely: that there is no result (heuristic)
void sub_1413e3b10(struct class_142011a08 *this, struct s_1413e3b10_1 *a2)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11;
    struct s_1413e3b10_32 *v3;
    void *v12;
    float v13, v14, v15;
    uint8_t local_38[16];

    sub_1413e5520(this);
    v1 = this->f0x20_64;
    v2 = v1 & 0xfffffffffffff000;
    v3 = *(ptr_u *)(*(uint64_u *)(v2 + 32) + ((uint64_t)(uint32_t)((int64_t)(v1 - v2 - 56) / 56) << 3) + 40);
    v4 = v3->f0x90_64;
    if (v4 == 0) {
        return;
    }
    if (((uint8_t)v4 & 1) == 0) {
        v5 = (uint64_t)(v3->f0x98_64 != 0) + 1;
    } else {
        v5 = *(uint64_u *)((v4 & 0xfffffffffffffffe) + 8);
    }
    if (v5 == 0) {
        return;
    }
    v6 = 0;
    do {
        v7 = this->f0x20_64;
        v8 = v7 & 0xfffffffffffff000;
        v9 = *(uint64_u *)(*(uint64_u *)(v8 + 32) + ((uint64_t)(uint32_t)((int64_t)(v7 - v8 - 56) / 56) << 3) + 40) + 144;
        if ((*(uint8_t *)v9 & 1) != 0) {
            v9 = (*(uint64_u *)v9 & 0xfffffffffffffffe) + 16;
        }
        v10 = *(uint64_u *)(v9 + (v6 << 3));
        v11 = v10 & 0xfffffffffffff000;
        v12 = (void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v11 + 32) + ((uint64_t)(uint32_t)((int64_t)(v10 - v11 - 56) / 56) << 3) + 40) + 144) + 16);
        VCALL(v12, 5)(v12, local_38, v11) /* likely */;
        if (v6 != 0) {
            v13 = f32_max_x86(a2->f0x8_f32, *(float_u *)&local_38[8]);
            v14 = f32_min_x86(*(float_u *)&local_38[4], a2->f0x4_f32);
            v15 = f32_max_x86(a2->f0xc_f32, *(float_u *)&local_38[12]);
            a2->f0x0_f32 = f32_min_x86(*(float_u *)local_38, a2->f0x0_f32);
            a2->f0x8_f32 = v13;
            a2->f0x4_f32 = v14;
            a2->f0xc_f32 = v15;
        } else {
            *(uint128_u *)a2 = *(uint128_u *)local_38;
        }
        v6 = v6 + 1;
    } while (v6 < v5);
    return;
}
