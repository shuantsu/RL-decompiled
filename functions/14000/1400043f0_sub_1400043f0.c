/* sub_1400043f0 @ 0x1400043f0
 * 277 bytes, 19 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14000446f (indirect)
 *   0x1400044d9 (indirect)
 * tail calls:
 *   sub_140004380
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1400043f0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400025a0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1400043f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_1400043f0_32 * */
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400043f0_0) == 72, "");

struct s_1400043f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400043f0_32) == 64, "");

// 0x1400043f0 sub_1400043f0 (277 bytes)
// likely: the result (heuristic)
int32_t sub_1400043f0(struct s_1400043f0_0 *a1, int32_t a2, void *a3, uint32_t a4)
{
    uint64_t v1, v3;
    struct s_1400043f0_32 *v2;

    if (a3 == NULL || *(uint8_t *)a3 != 49 || a4 != 88) {
        return 0xfffffffa;
    }
    if (a1 == NULL) {
        return (uint64_t)a1 - 2;
    }
    v1 = a1->f0x30_64;
    a1->f0x20_64 = 0;
    if (v1 == 0) {
        a1->f0x40_64 = 0;
        a1->f0x30_64 = (uint64_t)malloc;
    }
    if (a1->f0x38_64 == 0) {
        a1->f0x38_64 = (uint64_t)free;
    }
    v2 = (struct s_1400043f0_32 *)((fn_t)a1->f0x30_64)(a1->f0x40_64, 1, 9544) /* likely */;
    if (v2 == NULL) {
        return (uint64_t)v2 - 4;
    }
    a1->f0x28_64 = (uint64_t)v2;
    if (a2 > -1) {
        v2->f0x8_32 = (a2 >> 4) + 1;
        if (a2 > 47) {
            v3 = (uint32_t)a2;
        } else {
            v3 = (uint32_t)a2 & 0xf;
        }
    } else {
        v2->f0x8_32 = 0;
        v3 = (uint32_t)-a2;
    }
    if ((uint32_t)(v3 - 8) > 7) {
        ((fn_t)a1->f0x38_64)(a1->f0x40_64, v2) /* likely */;
        a1->f0x28_64 = 0;
        return 0xfffffffe;
    }
    v2->f0x28_32 = v3;
    v2->f0x38_64 = 0;
    return sub_140004380(a1);
}
