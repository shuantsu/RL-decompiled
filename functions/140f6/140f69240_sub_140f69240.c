/* sub_140f69240 @ 0x140f69240
 * 358 bytes, 11 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f692a0 sub_1403a9c70
 *   0x140f692b3 (indirect)
 *   0x140f692f2 sub_140ee0000
 *   0x140f69311 sub_140e9caf0
 *   0x140f69324 sub_140e9c8d0
 *   0x140f6932e sub_140eec7f0
 *   0x140f6934c sub_1402d7bd0
 *   0x140f6936e sub_140324c10
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425173b0 g_1425173b0 read 8
 * class: class_141ef04f0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140f69240(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef04f0; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_32 */

struct s_140f69240_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[18];
    uint8_t f0x46_8;
    uint8_t _pad_0x47[25];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f69240_1) == 112, "");

struct s_140f69240_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint16_t f0x8_16;
            uint8_t _pad_0xa[6];
            uint64_t f0x10_64; /* struct s_140f69240_33 * */
            uint8_t _pad_0x18[204];
            uint64_t f0xe4_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[232];
            uint32_t f0xe8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f69240_32) == 236, "");

struct s_140f69240_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f69240_33) == 8, "");

// 0x140f69240 sub_140f69240 (358 bytes)
// likely: that there is no result (heuristic)
void sub_140f69240(struct class_141ef04f0 *this, struct s_140f69240_1 *a2)
{
    struct s_140f69240_32 *v1;
    uint64_t v2, v4, v5, v6, v11, v15, v16;
    struct s_140f69240_33 *v3;
    uint16_t v7, v10;
    uint32_t v8, v9;
    int32_t v12, v13, v14;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_140f69240_32 *)this->f0x88_64;
    v2 = (int64_t)(int32_t)this->f0x90_32 * 240 + (uint64_t)v1;
    if ((uint64_t)v1 == v2) {
        return;
    }
    do {
        v3 = (struct s_140f69240_33 *)v1->f0x10_64;
        v4 = *(uint64_u *)&g_1425173b0;
        *(uint64_u *)shadow_0 = 0;
        v5 = *(uint64_u *)(v3->f0x0_64 + 536);
        ((fn_t)v5)(v3, sub_1403a9c70(v3, v4, 0), shadow_0, 0) /* likely */;
        v6 = *(uint64_u *)shadow_0;
        if (v6 == v1->f0xe4_64) goto continue_b8;
        v7 = v1->f0x8_16;
        v1->f0xe4_64 = v6;
        v8 = v1->f0xe8_32;
        *(uint16_u *)shadow_0 = v7;
        sub_140ee0000(&shadow_2, a2, shadow_0, v6, v8);
        v9 = shadow_2;
        a2->f0x46_8 = 1;
        v10 = a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32;
        sub_140e9caf0(a2, 6, v9);
        sub_140e9c8d0(a2, 4, 21, 0);
        v11 = sub_140eec7f0(a2, v10);
        v12 = a2->f0x68_32;
        v13 = a2->f0x6c_32;
        v14 = v12 + 1;
        a2->f0x68_32 = v14;
        if (v14 > v13) {
            v15 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v13, 4);
            a2->f0x6c_32 = v15;
            v16 = a2->f0x60_64;
            if (v16 != 0 || (int32_t)v15 >= 1) {
                a2->f0x60_64 = sub_140324c10(v16, (uint32_t)(v15 << 2), 8) /* likely */;
            }
        }
        *(uint32_u *)(a2->f0x60_64 + ((int64_t)v12 << 2)) = v11;
    continue_b8:
        v1 = (void *)v1 + 240;
    } while ((uint64_t)v1 != v2);
    return;
}
