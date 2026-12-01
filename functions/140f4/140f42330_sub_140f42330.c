/* sub_140f42330 @ 0x140f42330
 * 248 bytes, 7 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f42366 sub_1402790b0
 *   0x140f42386 (indirect)
 *   0x140f423b8 sub_1409842e0
 *   0x140f423ca (indirect)
 *   0x140f423ff sub_1409842e0
 *   0x140f4240a (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f42330(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f42330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_140f42330_32 * */
    uint8_t _pad_0x210[260];
    union { uint32_t f0x314_32; float f0x314_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f42330_0) == 792, "");

struct s_140f42330_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[464];
    uint64_t f0x1d8_64; /* struct s_140f42330_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f42330_32) == 480, "");

struct s_140f42330_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[220];
    union { uint32_t f0xdc_32; float f0xdc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f42330_33) == 224, "");

struct s_1409842e0_1; /* likely: accessed elsewhere (types.h) */

// 0x140f42330 sub_140f42330 (248 bytes)
// likely: that there is no result (heuristic)
void sub_140f42330(struct s_140f42330_0 *a1, float a2)
{
    struct s_140f42330_32 *v1, *v4;
    struct s_140f42330_33 *v2;
    void *v3;
    struct s_1409842e0_1 *v5;
    uint128_t v6;

    a1->f0x314_f32 = a2;
    v1 = (struct s_140f42330_32 *)a1->f0x208_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140f42330_33 *)v1->f0x1d8_64;
    if (v2 != NULL) {
        v3 = (void *)sub_1402790b0(v2);
        if (v3 != NULL) {
            v4 = (struct s_140f42330_32 *)a1->f0x208_64;
            v5 = (struct s_1409842e0_1 *)VCALL(v4, 108)(v4) /* likely */;
            *(uint32_u *)(*(uint64_u *)(a1->f0x208_64 + 472) + 220) = 0x3f800000;
            sub_1409842e0(*(uint64_u *)(a1->f0x208_64 + 472), v5);
            v6 = VCALL(v3, 46)(v3) /* likely */;
            *(float_u *)(*(uint64_u *)(a1->f0x208_64 + 472) + 220) = a1->f0x314_f32 / as_f32((uint32_t)v6);
            sub_1409842e0(*(uint64_u *)(a1->f0x208_64 + 472), v5);
            a1->f0x314_32 = (uint32_t)VCALL(v3, 46)(v3) /* likely */;
        }
    }
    return;
}
