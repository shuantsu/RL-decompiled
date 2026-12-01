/* sub_1415a2f80 @ 0x1415a2f80
 * 95 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a2fb6 (indirect)
 *   0x1415a2fd4 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: f32@xmm0 sub_1415a2f80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415a2f80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415a2f80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2f80_0) == 48, "");

struct s_1415a2f80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415a2f80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2f80_32) == 136, "");

struct s_1415a2f80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_1415a2f80_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2f80_33) == 736, "");

struct s_1415a2f80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2f80_34) == 24, "");

struct s_1415a2f80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2f80_35) == 16, "");

// 0x1415a2f80 sub_1415a2f80 (95 bytes)
// likely: the result (heuristic)
float sub_1415a2f80(struct s_1415a2f80_0 *a1, void *a2)
{
    void *v1;
    struct s_1415a2f80_35 *v2;
    float v3;
    uint8_t local_28[16];

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 16);
    v2 = (struct s_1415a2f80_35 *)VCALL(v1, 18)(v1, local_28) /* likely */;
    v3 = v2->f0xc_f32 - v2->f0x4_f32;
    *(uint32_u *)a2 = f32_to_i32_trunc(v3);
    return v3;
}
