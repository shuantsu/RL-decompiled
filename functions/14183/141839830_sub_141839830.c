/* sub_141839830 @ 0x141839830
 * 252 bytes, 4 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141839859 sub_14182d0c0
 *   0x14183986a (indirect)
 *   0x141839918 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141839830(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141839830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_141839830_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141839830_0) == 40, "");

struct s_141839830_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141839830_1) == 12, "");

struct s_141839830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141839830_32) == 72, "");

struct s_141839830_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141839830_33) == 12, "");

// 0x141839830 sub_141839830 (252 bytes)
// likely: the result (heuristic)
struct s_141839830_1 *sub_141839830(struct s_141839830_0 *a1, struct s_141839830_1 *a2)
{
    struct s_141839830_32 *v1;
    void *v2, *v3;
    struct s_141839830_33 *v4;
    float v5, v6, v7, v8, v9, v10;
    uint8_t local_58[16];
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_141839830_32 *)a1->f0x20_64;
    if (v1->f0x40_64 == 0) {
        v2 = (void *)a1->f0x18_64;
        VCALL(v2, 13)(v2) /* likely */;
        return a2;
    }
    sub_14182d0c0(v1, &local_48);
    v3 = (void *)a1->f0x18_64;
    v4 = (struct s_141839830_33 *)VCALL(v3, 13)(v3, local_58) /* likely */;
    v5 = v4->f0x0_f32;
    v6 = v4->f0x4_f32;
    v7 = v4->f0x8_f32;
    v8 = v5 * as_f32(local_30) + v6 * as_f32(local_2c) + v7 * as_f32(local_28);
    v9 = v5 * as_f32(local_3c) + v6 * as_f32(local_38) + v7 * as_f32(local_34);
    a2->f0x0_f32 = v5 * as_f32(local_48) + v6 * as_f32(local_44) + v7 * as_f32(local_40) + as_f32(local_24);
    v10 = v9 + as_f32(local_20);
    a2->f0x8_f32 = v8 + as_f32(local_1c);
    a2->f0x4_f32 = v10;
    return a2;
}
