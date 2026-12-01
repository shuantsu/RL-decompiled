/* sub_1418055a0 @ 0x1418055a0
 * 217 bytes, 14 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418055be sub_1418c7260
 *   0x1418055dd sub_141806340
 *   0x14180563e sub_1418c7720
 *   0x14180564b (indirect)
 *   0x141805669 sub_141805680
 * tail calls:
 *   sub_141807210
 *   sub_141806d90
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418055a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141802b30_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_1418055a0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[2];
            uint8_t f0xa_8;
            uint8_t _pad_0xb[37];
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10];
            uint16_t f0xa_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418055a0_1) == 52, "");

struct s_1418055a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* struct s_1418055a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418055a0_0) == 176, "");

struct s_1418055a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1418055a0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418055a0_32) == 128, "");

// 0x1418055a0 sub_1418055a0 (217 bytes)
// likely: that there is no result (heuristic)
void sub_1418055a0(struct s_1418055a0_0 *a1, struct s_1418055a0_1 *a2)
{
    int32_t v1;
    struct s_1418055a0_32 *v2;

    if (((a2->f0xa_8 >> 4) & 1) != 0) {
        sub_1418c7260(a2);
        a2->f0xa_16 = a2->f0xa_16 & 0xffef;
    }
    if (((a2->f0xa_8 >> 3) & 1) != 0) {
        sub_141806340(a1, a2);
    }
    v1 = a2->f0x30_32;
    if (v1 < 0) {
        return;
    }
    if (v1 < 3) {
        sub_141805680(a1, a2);
    } else {
        if (v1 == 4) {
            v2 = (struct s_1418055a0_32 *)a1->f0xa8_64;
            sub_1418c7720((void *)a2 + 16);
            VCALL(a2, 0)(a2, 0) /* likely */;
            a2->f0x0_64 = v2->f0x78_64;
            v2->f0x78_64 = (uint64_t)a2;
            return;
        }
        if (v1 == 5) {
            sub_141806d90(a1->f0xa8_64, a2); return;
        }
        if (v1 == 6) {
            sub_141807210(a1->f0xa8_64, a2); return;
        }
    }
    return;
}
