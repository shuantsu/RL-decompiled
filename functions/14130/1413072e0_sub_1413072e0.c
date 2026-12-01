/* sub_1413072e0 @ 0x1413072e0
 * 471 bytes, 15 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413072ec __chkstk
 *   0x141307356 (indirect)
 *   0x141307369 memmove (import)
 *   0x141307387 (indirect)
 *   0x1413073a6 (indirect)
 *   0x1413073b4 sub_1411efab0
 *   0x1413073c2 sub_1411efab0
 *   0x1413073d9 sub_1411efab0
 *   0x1413073f2 (indirect)
 *   0x14130740f (indirect)
 *   0x14130741e sub_1412d18c0
 *   0x141307438 sub_14000b770
 *   0x14130744e sub_14000b700
 *   0x14130745d sub_14000b700
 *   0x14130746c sub_14000b700
 *   0x14130747d sub_14000b700
 *   0x141307493 sub_14000b700
 *   0x1413074a7 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1413072e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r12, r13, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, gs_base}; writes {rax, r13, xmm0, xmm6, xmm7, xmm8, xmm9, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141307080_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1413072e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint64_t f0x94_64;
    uint8_t _pad_0x9c[12];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413072e0_0) == 176, "");

// 0x1413072e0 sub_1413072e0 (471 bytes)
// likely: the result (heuristic)
int32_t sub_1413072e0(struct s_1413072e0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint8_t local_58[24];

    __chkstk();
    if (a4 < 24) {
        v1 = 0xffffffff;
        return v1;
    }
    if (a2 == NULL) {
        return a4 - 16;
    }
    a1->f0x94_64 = 0x521e8792ca2dd4a;
    VCALL(&a1->f0xa8_64, 1)(a1, local_68, a3, 8) /* likely */;
    if (a2 == a3) {
        memmove(a2, a2 + 8, a4 - 8) /* likely */;
        a3 = a3 - 8;
    }
    v2 = a4 - 16;
    VCALL(&a1->f0xa8_64, 1)(a1, a2, a3 + 8, v2) /* likely */;
    VCALL(&a1->f0xa8_64, 1)(a1, local_60, a3 + (a4 - 8), 8) /* likely */;
    sub_1411efab0(local_68, 0, 8);
    sub_1411efab0(a2, 0, v2);
    sub_1411efab0((void *)a1 + 148, local_60, 8);
    VCALL(&a1->f0xa8_64, 1)(a1, a2, a2, v2) /* likely */;
    VCALL(&a1->f0xa8_64, 1)(a1, local_68, local_68, 8) /* likely */;
    if (sub_1412d18c0(a2, v2, local_58) == 0) {
        v1 = 0xffffffff;
    } else if ((uint32_t)sub_14000b770(local_58, local_68, 8) != 0) {
        v1 = 0xffffffff;
    } else {
        v1 = v2;
    }
    sub_14000b700(local_68, 8);
    sub_14000b700(local_58, 20);
    sub_14000b700(local_60, 8);
    sub_14000b700((void *)a1 + 148, 16);
    if (v1 == -1) {
        sub_14000b700(a2, v2);
    }
    return v1;
}
