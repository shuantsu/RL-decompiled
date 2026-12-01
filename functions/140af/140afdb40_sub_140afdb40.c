/* sub_140afdb40 @ 0x140afdb40
 * 139 bytes, 1 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140afdb71 (indirect)
 *   0x140afdbac sub_14094d1d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x1424fff10 g_1424fff10 read 8
 * interface:
 *   signature: void sub_140afdb40(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140afdb40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint64_t f0x5c_64;
    uint64_t f0x64_64;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[12];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[12];
    uint32_t f0x90_32;
    uint64_t f0x94_64;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afdb40_0) == 160, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140afdb40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2176];
    uint32_t f0x880_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afdb40_32) == 2180, "");

// 0x140afdb40 sub_140afdb40 (139 bytes)
// likely: that there is no result (heuristic)
void sub_140afdb40(struct s_140afdb40_0 *a1)
{
    void *v1;
    float v2;

    a1->f0x58_32 = 0xffffffff;
    a1->f0x50_64 = 0;
    a1->f0x5c_64 = 0;
    a1->f0x64_64 = 0;
    v1 = *(ptr_u *)&g_1424fff10;
    v2 = as_f32((uint32_t)VCALL(v1, 3)(v1, 78) /* likely */);
    a1->f0x70_32 = 0x7f7fffff;
    a1->f0x80_32 = 0;
    a1->f0x94_64 = 0;
    a1->f0x90_32 = 0;
    a1->f0x6c_32 = (int32_t)f32_to_i32_nearest(v2 + v2 - 0.5f) >> 1;
    a1->f0x9c_32 = *(uint32_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 2176) & 1;
    return;
}
