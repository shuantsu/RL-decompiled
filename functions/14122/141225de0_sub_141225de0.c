/* sub_141225de0 @ 0x141225de0
 * source (likely, from 1 reporter call): crypto\ec\ec_lib.c:764
 * 77 bytes, 6 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141225deb __chkstk
 *   0x141225e0b (indirect)
 *   0x141225e22 sub_1411e1820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84fa0 "crypto\\ec\\ec_lib.c"
 * interface:
 *   signature: void sub_141225de0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141225de0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141225de0_32) == 104, "");

// 0x141225de0 sub_141225de0 (77 bytes)
// likely: that there is no result (heuristic)
void sub_141225de0(void *a1)
{
    struct s_141225de0_32 *v1;
    uint64_t v2;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    v1 = *(ptr_u *)a1;
    v2 = v1->f0x60_64;
    if (v2 == 0) {
        v2 = v1->f0x58_64;
        if (v2 == 0) {
            sub_1411e1820(a1, 48, "crypto\\ec\\ec_lib.c", 764) /* likely */;
            return;
        }
    }
    ((fn_t)v2)(a1) /* likely */;
    sub_1411e1820(a1, 48, "crypto\\ec\\ec_lib.c", 764) /* likely */;
    return;
}
