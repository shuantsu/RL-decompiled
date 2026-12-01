/* sub_141084a80 @ 0x141084a80
 * 222 bytes, 16 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141084a9b (indirect)
 *   0x141084ab1 (indirect)
 *   0x141084ac7 (indirect)
 *   0x141084add (indirect)
 *   0x141084af0 sub_141060d40
 *   0x141084b06 sub_141084900
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141084a80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141084a80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
    uint8_t f0x1e_8;
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141084a80_1) == 32, "");

struct s_141084a80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_141084a80_1 * */
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[16];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[2];
    uint16_t f0xfb_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141084a80_0) == 253, "");

struct s_141084a80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141084a80_32) == 9, "");

// 0x141084a80 sub_141084a80 (222 bytes)
// likely: that there is no result (heuristic)
void sub_141084a80(struct s_141084a80_0 *a1, struct s_141084a80_1 *a2)
{
    uint8_t v1, v2, v3, v4;
    uint64_t v5, v7;
    struct s_141084a80_32 *v6;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (uint8_t)VCALL(a2, 5)(a2) /* likely */;
    if (v1 != 0) {
        a1->f0xd8_32 = a1->f0xd8_32 + 1;
    }
    a2->f0x1c_8 = v1;
    v2 = (uint8_t)VCALL(a2, 6)(a2) /* likely */;
    if (v2 != 0) {
        a1->f0xdc_32 = a1->f0xdc_32 + 1;
    }
    a2->f0x1d_8 = v2;
    v3 = (uint8_t)VCALL(a2, 7)(a2) /* likely */;
    if (v3 != 0) {
        a1->f0xe0_32 = a1->f0xe0_32 + 1;
    }
    a2->f0x1e_8 = v3;
    v4 = (uint8_t)VCALL(a2, 8)(a2) /* likely */;
    if (v4 != 0) {
        a1->f0xe4_32 = a1->f0xe4_32 + 1;
    }
    a2->f0x1f_8 = v4;
    v5 = sub_141060d40(a2);
    if ((uint32_t)v5 != 0) {
        v6 = (struct s_141084a80_32 *)sub_141084900((void *)a1 + 32, (uint32_t)v5, shadow_0);
        if (v6 != NULL) {
            v6->f0x4_32 = v6->f0x4_32 + 1;
            v6->f0x8_8 = 1;
        }
        a2->f0x18_32 = v5;
    }
    v7 = a1->f0xd0_64;
    if (v7 != 0) {
        a2->f0x10_64 = v7;
        a1->f0xd0_64 = (uint64_t)a2;
    } else {
        a1->f0xd0_64 = (uint64_t)a2;
        a2->f0x10_64 = v7;
    }
    a1->f0xf8_8 = 1;
    a1->f0xfb_16 = 257;
    return;
}
