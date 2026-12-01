/* sub_141964510 @ 0x141964510
 * 36 bytes, 3 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1418560e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x142090f38 "Internal error: %s: \n"
 *   0x1420a55a0 "PxcHeightField::setFlags: The only allowed flags are PX_MESH..."
 * interface:
 *   signature: void sub_141964510(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141964510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141964510_0) == 80, "");

// 0x141964510 sub_141964510 (36 bytes)
void sub_141964510(struct s_141964510_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    a1->f0x4c_32 = a2;
    if ((a2 & 0xfffffffc) == 0) {
        return;
    }
    sub_1418560e0(3, "Internal error: %s: \n", "PxcHeightField::setFlags: The only allowed flags are PX_MESH_SMOOTH_SPHERE_COLLISIONS and PX_HF_NO_BOUNDARY_EDGES!", a4); return;
}
