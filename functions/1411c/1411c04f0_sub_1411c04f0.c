/* sub_1411c04f0 @ 0x1411c04f0
 * 251 bytes, 8 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c04fb __chkstk
 *   0x1411c052d (indirect)
 *   0x1411c0557 sub_1411c0670
 *   0x1411c05c6 virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 * tail calls:
 *   sub_1411e2570
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1411c04f0(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c04f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1208];
    uint64_t f0x4b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c04f0_0) == 1216, "");

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

// 0x1411c04f0 sub_1411c04f0 (251 bytes)
// likely: that there is no result (heuristic)
void sub_1411c04f0(struct s_1411c04f0_0 *a1)
{
    void *v1, *v4, *v6, *v8, *v9;
    uint64_t v2, v3, v7, v10;
    uint32_t v5;

    __chkstk();
    v1 = (void *)a1->f0x4b8_64;
    if (*(uint32_u *)(v1 + 492) == 0 && *(uint32_u *)(v1 + 496) == 0) {
        v2 = *(uint64_u *)(v1 + 512);
        if (v2 == 0) {
            *(uint32_u *)(v1 + 500) = 0xf4240;
        } else {
            v3 = ((fn_t)v2)(a1, 0) /* likely */;
            *(uint32_u *)(a1->f0x4b8_64 + 500) = v3;
        }
    }
    sub_1411c0670(a1->f0x4b8_64 + 492);
    v4 = (void *)a1->f0x4b8_64;
    v5 = *(uint32_u *)(v4 + 500);
    v6 = v4 + 492;
    *(uint32_u *)v6 = *(uint32_u *)v6 + v5 / 0xf4240;
    v7 = a1->f0x4b8_64 + 496;
    *(uint32_u *)v7 = *(uint32_u *)v7 + v5 % 0xf4240;
    v8 = (void *)a1->f0x4b8_64;
    if (*(int32_u *)(v8 + 496) >= 1000000) {
        v9 = v8 + 492;
        *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
        v10 = a1->f0x4b8_64 + 496;
        *(uint32_u *)v10 = *(uint32_u *)v10 + 0xfff0bdc0;
        v8 = (void *)a1->f0x4b8_64;
    }
    sub_1411e2570(AK__WriteBytesMem__Bytes(a1), 45, 0, v8 + 492) /* likely */; return;
}
