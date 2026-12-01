/* sub_141239180 @ 0x141239180
 * source (likely, from 1 reporter call): crypto\dh\dh_lib.c:158
 * 165 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123918f __chkstk
 *   0x1412391c1 (indirect)
 *   0x1412391ca ENGINE_finish
 *   0x1412391de sub_1411ecfc0
 *   0x1412391ea sub_1411ecb70
 *   0x1412391f3 sub_141295f20
 *   0x1412391fc sub_141213f20
 *   0x141239205 sub_141213f20
 *   0x14123921a sub_1411e1720
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f87488 "crypto\\dh\\dh_lib.c"
 * interface:
 *   signature: void sub_141239180(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141239180_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_141239180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_141213f20_0 * */
    uint64_t f0x70_64; /* struct s_141213f20_0 * */
    uint8_t _pad_0x78[16];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[20];
    uint64_t f0xa0_64; /* struct s_141228be0_0 * */
    uint8_t _pad_0xa8[8];
    uint64_t f0xb0_64; /* pointer */
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141239180_0) == 192, "");

struct s_141228be0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

// 0x141239180 sub_141239180 (165 bytes)
// likely: that there is no result (heuristic)
void sub_141239180(struct s_141239180_0 *a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    v1 = a1->f0x88_32;
    a1->f0x88_32 = v1 - 1;
    if (v1 > 1) {
        return;
    }
    v2 = (void *)a1->f0xb0_64;
    if (v2 != NULL) {
        v3 = *(uint64_u *)(v2 + 40);
        if (v3 != 0) {
            ((fn_t)v3)(a1) /* likely */;
        }
    }
    ENGINE_finish(a1->f0xa0_64);
    sub_1411ecfc0(6, a1, (void *)a1 + 144);
    sub_1411ecb70(a1->f0xb8_64);
    sub_141295f20((void *)a1 + 8);
    sub_141213f20(a1->f0x68_64);
    sub_141213f20(a1->f0x70_64);
    sub_1411e1720();
    return;
}
