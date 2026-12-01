/* sub_140d9b720 @ 0x140d9b720
 * 181 bytes, 9 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9b77f sub_140d9cab0
 *   0x140d9b78f sub_140d97a50
 *   0x140d9b79e sub_140d9ed00
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140d9b720(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d97a50_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140d9b720_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9b720_1) == 32, "");

struct s_140d9b720_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9b720_0) == 8, "");

// 0x140d9b720 sub_140d9b720 (181 bytes)
// likely: the result (heuristic)
int32_t sub_140d9b720(struct s_140d9b720_0 *a1, struct s_140d9b720_1 *a2)
{
    uint32_t v1;
    int32_t v2;
    uint64_t v3;
    int64_t v4;

    if (!(a2->f0x14_f32 > 0.0f)) {
        if (!(1.0f > a2->f0x18_f32)) {
            return 0;
        }
    }
    if (a2->f0x1c_32 == 0 && (v1 = a2->f0x8_32, (int32_t)(v1 == 0 ? 0 : v1 - 1) <= 0)) {
        return 0;
    }
    v2 = (uint32_t)sub_140d9cab0(a1, a2);
    if (v2 != -1) {
        v3 = (int64_t)v2 << 5;
        *(uint32_u *)(a1->f0x0_64 + v3 + 20) = a2->f0x14_32;
        *(uint32_u *)(a1->f0x0_64 + v3 + 24) = a2->f0x18_32;
    } else {
        v4 = sub_140d97a50(a1, a2);
        sub_140d9ed00(((int64_t)(int32_t)v4 << 5) + a1->f0x0_64);
    }
    return 1;
}
