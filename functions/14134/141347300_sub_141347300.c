/* sub_141347300 @ 0x141347300
 * 99 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134730b __chkstk
 *   0x141347321 (indirect)
 *   0x141347344 ossl_prov_drbg_instantiate
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141347300(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141315690_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_141347300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[96];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[108];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141347300_0) == 244, "");

// 0x141347300 sub_141347300 (99 bytes)
// likely: the result (heuristic)
int8_t sub_141347300(struct s_141347300_0 *a1)
{
    uint32_t v1, v2;

    __chkstk();
    v1 = a1->f0xf0_32;
    if (v1 != 2) {
        v2 = v1;
    } else {
        ((fn_t)a1->f0x18_64)() /* likely */;
        v2 = a1->f0xf0_32;
    }
    if (v2 == 0) {
        ossl_prov_drbg_instantiate(a1, a1->f0x80_32, 0, 0, 0);
        v2 = a1->f0xf0_32;
    }
    return v2 == 1;
}
