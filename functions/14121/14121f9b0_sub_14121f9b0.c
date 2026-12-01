/* sub_14121f9b0 @ 0x14121f9b0
 * source (likely, from 1 reporter call): crypto\asn1\tasn_fre.c:200
 * 266 bytes, 26 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121f9b7 __chkstk
 *   0x14121fa4a sub_141243570
 *   0x14121fa5c sub_141236b60
 *   0x14121fa93 sub_14121f9b0
 *   0x14121faa8 sub_1411e1720
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 14 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84c98 "crypto\\asn1\\tasn_fre.c"
 * interface:
 *   signature: void sub_14121f9b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14121f9b0_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_14121f9b0_32 * */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121f9b0_1) == 36, "");

struct s_14121f9b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121f9b0_32) == 40, "");

struct s_14121f9b0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121f9b0_33) == 4, "");

// 0x14121f9b0 sub_14121f9b0 (266 bytes)
// likely: that there is no result (heuristic)
void sub_14121f9b0(void *a1, struct s_14121f9b0_1 *a2, uint32_t a3)
{
    uint64_t v1, v6, v7;
    bool v2;
    struct s_14121f9b0_33 *v3, *v9;
    uint32_t v4, v8;
    struct s_14121f9b0_32 *v5;

    __chkstk();
    v1 = a3;
    v2 = a2 == NULL;
    if (v2) {
        v3 = *(ptr_u *)a1;
        a1 = (void *)v3 + 8;
        v4 = v3->f0x0_32;
    } else {
        v5 = (struct s_14121f9b0_32 *)a2->f0x18_64;
        if (v5 != NULL) {
            if (a3 == 0) {
                v6 = v5->f0x18_64;
                if (v6 != 0) {
                    ((fn_t)v6)(a1, a2, v6, v1) /* likely */; return;
                }
            } else {
                v7 = v5->f0x20_64;
                if (v7 != 0) {
                    ((fn_t)v7)(a1, a2, v7, v1) /* likely */; return;
                }
            }
        }
        if (a2->f0x0_8 == 5) {
            if (*(uint64_u *)a1 == 0) {
                return;
            }
            v4 = 0xffffffff;
            goto L_b17;
        }
        v8 = a2->f0x4_32;
        if (v8 == 1) {
            v4 = v8;
            goto L_b14;
        }
        v4 = v8;
    }
    if (*(uint64_u *)a1 == 0) {
        return;
    }
L_b14:
    if (v4 == -4) {
        sub_14121f9b0(a1, 0, 0) /* likely */;
        sub_1411e1720();
        *(uint64_u *)a1 = 0;
        return;
    }
    if (v4 == 1) {
        if (v2) {
            *(uint32_u *)a1 = 0xffffffff;
            return;
        }
        *(uint32_u *)a1 = a2->f0x20_32;
        return;
    }
    if (v4 == 5) {
        *(uint64_u *)a1 = 0;
        return;
    }
L_b17:
    v9 = *(ptr_u *)a1;
    if (v4 == 6) {
        sub_141236b60(v9);
        *(uint64_u *)a1 = 0;
        return;
    }
    sub_141243570(v9, a3);
    *(uint64_u *)a1 = 0;
    return;
}
