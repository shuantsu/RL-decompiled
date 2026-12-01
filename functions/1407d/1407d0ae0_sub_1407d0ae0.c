/* sub_1407d0ae0 @ 0x1407d0ae0
 * 280 bytes, 22 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d0b01 sub_1407d2e60
 *   0x1407d0b2b sub_1407d0620
 *   0x1407d0b6c (indirect)
 *   0x1407d0bbf (indirect)
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1407d0ae0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051a750_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1407d0620_0; /* likely: accessed elsewhere (types.h) */

struct s_1407d0ae0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1407d0ae0_33 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[110];
    uint16_t f0x82_16;
    uint16_t f0x84_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d0ae0_32) == 134, "");

struct s_1407d0ae0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d0ae0_33) == 248, "");

// 0x1407d0ae0 sub_1407d0ae0 (280 bytes)
// likely: the result (heuristic)
void *sub_1407d0ae0(struct s_1407d0620_0 *a1, void *a2, uint32_t a3)
{
    int32_t v1, v9;
    uint32_t v2;
    struct s_1407d0ae0_32 *v3;
    uint8_t v4, v6;
    uint64_t v5, v7;
    struct s_1407d0ae0_33 *v8;

    v1 = (uint32_t)sub_1407d2e60(a1);
    if (v1 < 1) {
        return NULL;
    }
    v2 = 0;
    for (;;) {
        v3 = (struct s_1407d0ae0_32 *)sub_1407d0620(a1, v2, 0, a3);
        if (v3 == NULL) goto continue_b18;
        v4 = v3->f0x10_32;
        if ((v4 & 4) != 0) {
            if ((v4 & 8) == 0) {
                v5 = 0;
            } else {
                v5 = VCALL(v3, 12)(v3) /* likely */;
            }
        } else if ((v4 & 8) != 0) {
            v5 = VCALL(v3, 12)(v3) /* likely */;
        } else {
            v5 = (uint64_t)v3->f0x82_16 * 176 + *(uint64_u *)(v3->f0x8_64 + 240);
        }
        if (v5 == (uint64_t)a2) break;
        v6 = v3->f0x10_32;
        if ((v6 & 4) != 0) {
            if ((v6 & 8) == 0) {
                v7 = 0;
            } else {
                v7 = VCALL(v3, 13)(v3) /* likely */;
            }
        } else if ((v6 & 8) != 0) {
            v7 = VCALL(v3, 13)(v3) /* likely */;
        } else {
            v8 = (struct s_1407d0ae0_33 *)v3->f0x8_64;
            v7 = (uint64_t)v3->f0x84_16 * 176 + v8->f0xf0_64;
            if (*(uint64_u *)v7 == 0) {
                *(ptr_u *)v7 = v8;
                *(uint16_u *)(v7 + 8) = v3->f0x84_16;
            }
        }
        if (v7 == (uint64_t)a2) break;
    continue_b18:
        v9 = v2 + 1;
        if (v9 >= v1) {
            return NULL;
        }
        v2 = v9;
    }
    return (void *)v3;
}
