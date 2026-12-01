/* sub_14113fa20 @ 0x14113fa20
 * source (likely, from 1 reporter call): v:\devel\projects\oodle2\core\newlzhc.cpp
 * contains code of (likely; no name: none is this function's alone): oo2::newLZHC_decode_chunk_phase2 (v:\devel\projects\oodle2\core\newlzhc.cpp)
 * 600 bytes, 33 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14113fa88 (indirect)
 *   0x14113fac0 (indirect)
 *   0x14113fae2 (indirect)
 *   0x14113fb04 (indirect)
 *   0x14113fb26 (indirect)
 *   0x14113fb4b (indirect)
 *   0x14113fb80 (indirect)
 *   0x14113fba4 (indirect)
 *   0x14113fbc9 (indirect)
 *   0x14113fbee (indirect)
 *   0x14113fc13 (indirect)
 *   0x14113fc40 (indirect)
 *   0x14113fc63 sub_141123040
 * structure: 26 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f47bd8 "bad chunk_type"
 *   0x141f48108 "v:\\devel\\projects\\oodle2\\core\\newlzhc.cpp"
 *   0x141f48580 "oo2::newLZHC_decode_chunk_phase2"
 * globals:
 *   0x141f47f00 g_141f47f00 addr
 *   0x141f4c770 g_141f4c770 addr
 *   0x142519e70 g_142519e70 read 1
 * interface:
 *   signature: i64@rax sub_14113fa20(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14113fa20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[448];
    uint64_t f0x1c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113fa20_32) == 456, "");

// 0x14113fa20 sub_14113fa20 (600 bytes)
// likely: the result; the types of 2 variables (heuristic)
uint64_t sub_14113fa20(int32_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_14113fa20_32 *v1;
    void *v2, *v3;
    uint64_t v4, v5;

    v1 = (struct s_14113fa20_32 *)a5;
    if (a1 > 5) {
        return 0xffffffffffffffff;
    }
    v2 = a2 + a3;
    v3 = a2 + (a4 != 0 ? (uint32_t)0 : 8);
    v4 = (*(uint8_t *)&g_142519e70 & 8) != 0 ? (uint64_t)&g_141f4c770 : (uint64_t)&g_141f47f00;
    if (v1->f0x1c0_64 == 0) {
        if (a1 == 1) {
            v5 = ((fn_t)*(uint64_u *)(v4 + 56))(v1, v3, a2, v2, a2 - a4) /* likely */;
        L_b4:
            if ((uint8_t)v5 != 0) {
                return 1;
            }
            return 0xffffffffffffffff;
        }
        if (a1 == 0) {
            v5 = ((fn_t)*(uint64_u *)(v4 + 64))(v1, v3, a2, v2, a2 - a4) /* likely */;
            if ((uint8_t)v5 != 0) {
                return 1;
            }
            return 0xffffffffffffffff;
        }
        if (a1 == 2) {
            v5 = ((fn_t)*(uint64_u *)(v4 + 72))(v1, v3, a2, v2, a2 - a4) /* likely */;
            if ((uint8_t)v5 != 0) {
                return 1;
            }
            return 0xffffffffffffffff;
        }
        if (a1 == 3) {
            v5 = ((fn_t)*(uint64_u *)(v4 + 80))(v1, v3, a2, v2, a2 - a4) /* likely */;
            if ((uint8_t)v5 != 0) {
                return 1;
            }
            return 0xffffffffffffffff;
        }
        if (a1 == 5) {
            v5 = ((fn_t)*(uint64_u *)(v4 + 104))(v1, v3, a2, v2, a2 - a4) /* likely */;
            if ((uint8_t)v5 != 0) {
                return 1;
            }
            return 0xffffffffffffffff;
        }
        if (a1 == 4) {
            v5 = ((fn_t)*(uint64_u *)(v4 + 88))(v1, v3, a2, v2, a2 - a4) /* likely */;
            if ((uint8_t)v5 != 0) {
                return 1;
            }
            return 0xffffffffffffffff;
        }
    } else {
        if (a1 == 1) {
            v5 = ((fn_t)*(uint64_u *)v4)(v1, v3, a2, v2, a2 - a4) /* likely */;
            if ((uint8_t)v5 != 0) {
                return 1;
            }
            return 0xffffffffffffffff;
        }
        if (a1 == 0) {
            v5 = ((fn_t)*(uint64_u *)(v4 + 8))(v1, v3, a2, v2, a2 - a4) /* likely */;
            if ((uint8_t)v5 != 0) {
                return 1;
            }
            return 0xffffffffffffffff;
        }
        if (a1 == 2) {
            v5 = ((fn_t)*(uint64_u *)(v4 + 16))(v1, v3, a2, v2, a2 - a4) /* likely */;
            if ((uint8_t)v5 != 0) {
                return 1;
            }
            return 0xffffffffffffffff;
        }
        if (a1 == 3) {
            v5 = ((fn_t)*(uint64_u *)(v4 + 24))(v1, v3, a2, v2, a2 - a4) /* likely */;
            if ((uint8_t)v5 != 0) {
                return 1;
            }
            return 0xffffffffffffffff;
        }
        if (a1 == 5) {
            v5 = ((fn_t)*(uint64_u *)(v4 + 48))(v1, v3, a2, v2, a2 - a4) /* likely */;
            if ((uint8_t)v5 != 0) {
                return 1;
            }
            return 0xffffffffffffffff;
        }
        if (a1 == 4) {
            v5 = ((fn_t)*(uint64_u *)(v4 + 32))(v1, v3, a2, v2, a2 - a4) /* likely */;
            goto L_b4;
        }
    }
    if ((uint32_t)sub_141123040() == 0) {
        return 1;
    }
    __trap("bp");
}
