/* sub_14121f530 @ 0x14121f530
 * 154 bytes, 12 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121f53b __chkstk
 *   0x14121f555 (indirect)
 * tail calls:
 *   (through a pointer)
 *   sub_14121f330
 * structure: 6 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14121f530(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14121f530_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121f530_1) == 32, "");

struct s_14121f530_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_14121f530_1 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_14121f530_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121f530_32) == 32, "");

struct s_14121f530_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121f530_33) == 32, "");

// 0x14121f530 sub_14121f530 (154 bytes)
// likely: that there is no result (heuristic)
void sub_14121f530(void *a1, struct s_14121f530_1 *a2)
{
    struct s_14121f530_32 *v1;
    uint8_t v2;
    struct s_14121f530_33 *v3;
    uint64_t v4;

    __chkstk();
    if ((a2->f0x0_32 & 0x306) != 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    do {
        v1 = (struct s_14121f530_32 *)((fn_t)a2->f0x18_64)() /* likely */;
        v2 = v1->f0x0_8;
        if (v2 > 6) {
            return;
        }
        switch ((int64_t)(int8_t)v2) {
        case 0:
            a2 = (struct s_14121f530_1 *)v1->f0x8_64;
            if (a2 != NULL) break;
        case 5:
            sub_14121f330(a1, v1); return;
        case 1: case 2: case 6:
            *(uint64_u *)a1 = 0;
            return;
        case 3:
            return;
        case 4:
            v3 = (struct s_14121f530_33 *)v1->f0x18_64;
            if (v3 == NULL) {
                *(uint64_u *)a1 = 0;
                return;
            }
            v4 = v3->f0x18_64;
            if (v4 == 0) {
                *(uint64_u *)a1 = 0;
                return;
            }
            ((fn_t)v4)(a1, v1) /* likely */; return;
        default:
            __unreachable();
        }
    } while ((a2->f0x0_32 & 0x306) == 0);
    *(uint64_u *)a1 = 0;
    return;
}
