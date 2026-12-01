/* sub_1405e15c0 @ 0x1405e15c0
 * 116 bytes, 11 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405e15fb sub_140601300
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1405e15c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405e15c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_1405e15c0_32 * */
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[16];
    union { uint32_t f0x14c_32; float f0x14c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e15c0_0) == 336, "");

struct s_1405e15c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1405e15c0_33 * */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* struct s_1405e15c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e15c0_32) == 48, "");

struct s_1405e15c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405e15c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e15c0_33) == 88, "");

struct s_1405e15c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405e15c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e15c0_34) == 136, "");

// 0x1405e15c0 sub_1405e15c0 (116 bytes)
// likely: the result (heuristic)
void *sub_1405e15c0(struct s_1405e15c0_0 *a1)
{
    struct s_1405e15c0_32 *v1;
    struct s_1405e15c0_33 *v2, *v3, *v4;
    uint64_t v5;
    struct s_1405e15c0_34 *v6;

    if (a1->f0x138_32 != 2) {
        return NULL;
    }
    v1 = (struct s_1405e15c0_32 *)a1->f0x130_64;
    v2 = (struct s_1405e15c0_33 *)v1->f0x8_64;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_1405e15c0_33 *)v1->f0x28_64;
    if (v3 == NULL) {
        return NULL;
    }
    v4 = 0.5f > a1->f0x14c_f32 ? v2 : v3;
    v5 = sub_140601300();
    if (v5 == 0) {
        return (void *)v4;
    }
    v6 = (struct s_1405e15c0_34 *)v4->f0x50_64;
    while (v6 != NULL) {
        if ((uint64_t)v6 == v5) {
            return (void *)v4;
        }
        v6 = (struct s_1405e15c0_34 *)v6->f0x80_64;
    }
    return NULL;
}
