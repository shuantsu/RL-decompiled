/* sub_140a54140 @ 0x140a54140
 * 215 bytes, 12 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a54187 (indirect)
 *   0x140a54199 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140a54140(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a54140_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[328];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a54140_0) == 337, "");

struct s_140a54140_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140a54140_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a54140_1) == 32, "");

struct s_140a54140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[152];
    uint64_t f0xf0_64; /* struct s_140a54140_0 * */
    uint8_t _pad_0xf8[16];
    uint64_t f0x108_64; /* struct s_140a54140_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a54140_32) == 272, "");

// 0x140a54140 sub_140a54140 (215 bytes)
// likely: the result (heuristic)
uint64_t sub_140a54140(struct s_140a54140_0 *a1, struct s_140a54140_1 *a2)
{
    uint8_t v1, v4;
    struct s_140a54140_32 *v2;
    struct s_140a54140_0 *v3, *v5;
    void *v6;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    v1 = a1->f0x150_8;
    v2 = (struct s_140a54140_32 *)a2->f0x18_64;
    if (v1 == 3) {
        v3 = (struct s_140a54140_0 *)(uint64_t)v1;
    } else {
        v4 = v1 - 5;
        if ((v4 & 0xfd) != 0) {
            return v4;
        }
        v3 = (struct s_140a54140_0 *)(uint64_t)v4;
    }
    v5 = (struct s_140a54140_0 *)v2->f0x108_64;
    if (v5 == NULL) {
        v2->f0x108_64 = (uint64_t)a1;
    } else {
        v6 = (void *)v2 + 92;
        VCALL(v5, 1)(v5, &local_28, v6) /* likely */;
        VCALL(a1, 1)(a1, &local_18, v6) /* likely */;
        if (!(f32_max_x86(f32_max_x86(f32_max_x86(as_f32(local_18), as_f32(local_14)), as_f32(local_10)), as_f32(local_c)) > f32_max_x86(f32_max_x86(f32_max_x86(as_f32(local_28), as_f32(local_24)), as_f32(local_20)), as_f32(local_1c)))) {
            v3 = (struct s_140a54140_0 *)v2->f0x108_64;
        } else {
            v2->f0x54_32 = v2->f0x54_32 | 0x40000;
            v2->f0x108_64 = (uint64_t)a1;
            v3 = a1;
        }
        if (v3 != a1) {
            return (uint64_t)v3;
        }
    }
    v2->f0x54_32 = v2->f0x54_32 | 0x40000;
    v2->f0xf0_64 = (uint64_t)a1;
    return (uint64_t)v3;
}
