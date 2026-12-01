/* sub_141846a00 @ 0x141846a00
 * 193 bytes, 10 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141846a37 (indirect)
 *   0x141846a40 (indirect)
 *   0x141846a5b class_14208bc40::vf3
 *   0x141846a87 (indirect)
 *   0x141846aa8 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14208cf48 "NxPointInPlaneJoint"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_141846a00(i64 a0@rcx, i8 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208bc40; /* likely: a class, its layout is in types.h */

struct s_141846a00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141846a00_32) == 40, "");

struct s_141846a00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141846a00_33) == 40, "");

// 0x141846a00 sub_141846a00 (193 bytes)
// likely: that there is no result (heuristic)
void sub_141846a00(struct class_14208bc40 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    struct s_141846a00_32 *v1;
    void *v2, *v4;
    struct s_141846a00_33 *v3;

    v1 = *(ptr_u *)&g_1425578c8;
    if (v1 == NULL) {
        __trap("bp");
    }
    v2 = (void *)VCALL(&v1->f0x20_64, 6)((void *)v1 + 32) /* likely */;
    if ((uint8_t)VCALL(v2, 3)(v2) /* likely */ == 0) {
        return;
    }
    if (a4 != 0) {
        class_14208bc40__vf3(a1, a2, a3, a4) /* likely */;
    }
    if (a2 != 0) {
        v3 = *(ptr_u *)&g_1425578c8;
        if (v3 == NULL) {
            __trap("bp");
        }
        v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
        VCALL(v4, 5)(v4, (uint64_t)a1 == 24 ? 0 : (uint64_t)a1, 10, "NxPointInPlaneJoint", 8) /* likely */;
    }
    return;
}
