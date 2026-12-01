/* class_141e3f268::vf174 @ 0x140db4990
 * name: class_141e3f268::vf174 (vtable); C name class_141e3f268__vf174
 * 234 bytes, 6 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db4a1c (indirect)
 *   0x140db4a54 (indirect)
 *   0x140db4a64 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141e3f268 (slot 174, overrides _purecall) [likely]
 * vtable slots:
 *   slot 174 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf174(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140db4990_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[56];
    uint64_t f0x100_64; /* struct s_140db4990_32 * */
    uint16_t f0x108_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db4990_1) == 266, "");

struct s_140db4990_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[212];
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[120];
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db4990_32) == 348, "");

// 0x140db4990 class_141e3f268__vf174 (234 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf174(uint64_t a1, struct s_140db4990_1 *a2)
{
    struct s_140db4990_32 *v1;
    int32_t v2, v3;
    uint64_t v4, v7, v8, v9;
    void *v5, *v10;
    uint32_t v6;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_140db4990_32 *)a2->f0x100_64;
    v2 = v1->f0x158_32;
    v3 = v1->f0xdc_32;
    if (v2 < 0) {
        v4 = (uint32_t)v3;
    } else {
        v4 = (uint32_t)(v3 > v2 ? v2 : v3);
    }
    v5 = *(ptr_u *)&g_1424f43b0;
    v6 = a2->f0x108_16;
    shadow_1 = 0;
    shadow_2 = 0;
    VCALL(v5, 170)(v5, 0, (uint32_t)v4 << 1, (uint32_t)(v4 << 2), v6, &shadow_1, 0, (uint32_t)(v4 * 3) << 1, 2, &shadow_2) /* likely */;
    v7 = shadow_1;
    if (v7 != 0) {
        v8 = shadow_2;
        if (v8 != 0) {
            v9 = a2->f0xc0_64;
            VCALL(v1, 16)(v1, v7, v8, *(uint64_u *)(((v9 == 0 ? (uint64_t)a2 : 0) | v9) + 168)) /* likely */;
            v10 = *(ptr_u *)&g_1424f43b0;
            VCALL(v10, 171)(v10) /* likely */;
        }
    }
    return;
}
