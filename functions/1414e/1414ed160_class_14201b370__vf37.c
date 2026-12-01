/* class_14201b370::vf37 @ 0x1414ed160
 * name: class_14201b370::vf37 (vtable); C name class_14201b370__vf37
 * 230 bytes, 13 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ed1d8 class_14201abf8::vf37
 *   0x1414ed201 sub_1413d2790
 *   0x1414ed228 sub_14135f720
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201b370 (slot 37, introduced)
 * vtable slots:
 *   slot 37 of 0x14201b370 vtable_14201b370 [code]
 * interface:
 *   signature: i32@rax class_14201b370__vf37(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201b370; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_1414ed160_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ed160_1) == 4, "");

struct s_1414ed160_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[20];
            uint64_t f0x20_64; /* struct s_1414ed160_33 * */
            uint8_t _pad_0x28[66];
            uint8_t f0x6a_8;
            uint8_t _pad_0x6b[29];
            uint8_t f0x88_8;
            uint8_t _pad_0x89[183];
            uint8_t f0x140_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[106];
            uint16_t f0x6a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ed160_32) == 321, "");

struct s_1414ed160_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414ed160_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ed160_33) == 24, "");

struct s_1414ed160_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17208];
    uint64_t f0x4338_64; /* struct s_1414ed160_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ed160_34) == 17216, "");

// 0x1414ed160 class_14201b370__vf37 (230 bytes)
// likely: the result (heuristic)
int32_t class_14201b370__vf37(struct class_14201b370 *this, struct s_1414ed160_1 *a2)
{
    struct s_1414ed160_32 *v1, *v4, *v7, *v8;
    bool v2;
    uint64_t v3, v6, v9;
    uint8_t v5;

    v1 = (struct s_1414ed160_32 *)this->f0x20_64;
    if (((v1->f0x6a_8 >> 4) & 1) != 0) {
        return 0;
    }
    v2 = v1 == NULL;
    if (!v2) {
        v1->f0x8_32 = v1->f0x8_32 + 1;
    }
    if (a2->f0x0_32 == 1) {
        v3 = this->f0x20_64 + 106;
        *(uint16_u *)v3 = *(uint16_u *)v3 & 0xffdf;
        v4 = (struct s_1414ed160_32 *)this->f0x20_64;
        if (((v4->f0x88_8 >> 3) & 1) == 0 && v4->f0x140_8 <= 127) {
            v5 = 0;
            goto L_b10;
        }
    }
    v5 = (uint8_t)class_14201abf8__vf37((struct class_14201abf8 *)this, a2);
    if (a2->f0x0_32 == 4) {
        v6 = this->f0x20_64 + 106;
        *(uint16_u *)v6 = *(uint16_u *)v6 | 0x10;
        v7 = (struct s_1414ed160_32 *)this->f0x20_64;
        sub_1413d2790(v7, *(uint64_u *)(*(uint64_u *)(v7->f0x20_64 + 16) + 0x4338));
        v8 = (struct s_1414ed160_32 *)this->f0x20_64;
        *(ptr_u *)(*(uint64_u *)(v8->f0x20_64 + 16) + 0x4338) = v8;
        v9 = this->f0x20_64 + 8;
        *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
    }
L_b10:
    if (!v2) {
        sub_14135f720(v1);
    }
    return v5;
}
