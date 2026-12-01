/* sub_1418732f0 @ 0x1418732f0
 * 148 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141873318 sub_141804e30
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_1418732f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418732f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418732f0_32 * */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_1418732f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418732f0_0) == 40, "");

struct s_1418732f0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418732f0_1) == 12, "");

struct s_1418732f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* struct s_1418732f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418732f0_32) == 176, "");

struct s_1418732f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[432];
    uint64_t f0x280_64; /* struct s_141804e30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418732f0_33) == 648, "");

struct s_141804e30_0; /* likely: accessed elsewhere (types.h) */

struct s_1418732f0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[88];
            uint32_t f0x58_32;
            uint64_t f0x5c_64;
            union { uint32_t f0x64_32; float f0x64_f32; };
            union { uint32_t f0x68_32; float f0x68_f32; };
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            uint32_t f0x70_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[104];
            uint64_t f0x68_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418732f0_34) == 116, "");

// 0x1418732f0 sub_1418732f0 (148 bytes)
// likely: the result (heuristic)
float sub_1418732f0(struct s_1418732f0_0 *a1, struct s_1418732f0_1 *a2)
{
    struct s_1418732f0_34 *v1;
    uint32_t v2;
    float v3;

    if (a1->f0x20_64 == 0) {
        a1->f0x20_64 = sub_141804e30(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 168) + 640));
    }
    v1 = (struct s_1418732f0_34 *)a1->f0x20_64;
    v2 = *(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + 168) + 204);
    if (v1->f0x70_32 != v2) {
        v1->f0x5c_64 = 0;
        v1->f0x58_32 = 0;
        v1->f0x68_64 = 0;
        v1->f0x64_32 = 0;
    }
    v1->f0x64_f32 = v1->f0x64_f32 + a2->f0x0_f32;
    v1->f0x68_f32 = a2->f0x4_f32 + v1->f0x68_f32;
    v3 = a2->f0x8_f32 + v1->f0x6c_f32;
    v1->f0x6c_f32 = v3;
    v1->f0x70_32 = v2;
    return v3;
}
