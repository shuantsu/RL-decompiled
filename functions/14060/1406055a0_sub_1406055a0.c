/* sub_1406055a0 @ 0x1406055a0
 * 190 bytes, 11 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406055d6 (indirect)
 *   0x140605601 sub_1405d8340
 *   0x140605613 (indirect)
 *   0x140605641 (indirect)
 *   0x140605656 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1406055a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i32 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140434480_1 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_1406055a0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[128];
            uint64_t f0x88_64;
            uint64_t f0x90_64;
            uint8_t f0x98_8;
            uint8_t _pad_0x99[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[152];
            uint32_t f0x98_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406055a0_0) == 156, "");

// 0x1406055a0 sub_1406055a0 (190 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t sub_1406055a0(struct s_1406055a0_0 *a1, uint64_t a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a5;
    v2 = a1->f0x98_32;
    if (((uint8_t)v2 & 1) == 0) {
        v3 = sub_1405d8340(a1, a2, a3, a4) /* likely */;
    } else if (((uint8_t)v2 & 4) == 0) {
        if (((uint8_t)v2 & 8) == 0) {
            v3 = v2;
        } else {
            a1->f0x98_32 = v2 & 0xfffffff7;
            v3 = VCALL(a1, 79)(a1, a4) /* likely */;
            if ((a1->f0x98_8 & 1) != 0) {
                v3 = VCALL(a1, 81)(a1) /* likely */;
            }
        }
    } else {
        VCALL(a1, 82)(a1, 1) /* likely */;
        if ((a1->f0x98_8 & 1) != 0) {
            v3 = sub_1405d8340(a1, a2, a3, a4) /* likely */;
        } else {
            a1->f0x88_64 = 0;
            a1->f0x90_64 = 0;
            v3 = sub_1405d8340(a1, a2, a3, a4) /* likely */;
        }
    }
    if (v1 == 0) {
        v3 = VCALL(a1, 85)(a1) /* likely */;
    }
    return v3;
}
