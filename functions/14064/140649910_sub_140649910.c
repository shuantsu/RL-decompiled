/* sub_140649910 @ 0x140649910
 * 130 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140649974 sub_1403a9c70
 *   0x140649985 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fbfc8 g_1424fbfc8 read 8
 * interface:
 *   signature: void sub_140649910(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140649910_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_140649910_33 * */
    uint8_t _pad_0x28[360];
    union { uint32_t f0x190_32; float f0x190_f32; };
    uint8_t _pad_0x194[236];
    uint64_t f0x280_64; /* struct s_140649910_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140649910_0) == 648, "");

struct s_140649910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[201];
    uint8_t f0xc9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140649910_32) == 202, "");

struct s_140649910_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint16_t f0x5c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140649910_33) == 94, "");

// 0x140649910 sub_140649910 (130 bytes)
// likely: that there is no result (heuristic)
void sub_140649910(struct s_140649910_0 *a1, uint64_t a2, void *a3)
{
    struct s_140649910_32 *v1;
    float v2;
    uint64_t v3;

    v1 = (struct s_140649910_32 *)a1->f0x280_64;
    if (v1 != NULL && v1->f0xc9_8 != 2) {
        *(uint16_u *)(a1->f0x20_64 + 92) = 0;
        return;
    }
    v2 = a1->f0x190_f32 - *(float_u *)a3;
    a1->f0x190_f32 = v2;
    if (0.0f >= v2) {
        v3 = *(uint64_u *)(a1->f0x0_64 + 536);
        ((fn_t)v3)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fbfc8, 0), 0, 0) /* likely */;
    }
    return;
}
