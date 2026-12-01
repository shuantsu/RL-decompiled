/* sub_141695260 @ 0x141695260
 * 317 bytes, 16 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416952ec sub_141694490
 *   0x141695309 memset (import)
 *   0x141695356 sub_141694680
 * tail calls:
 *   (through a pointer)
 *   sub_1416949a0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141695260(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_141695260_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[92];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[12];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[4];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[8];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[464];
    uint64_t f0x268_64; /* struct s_141695260_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141695260_0) == 624, "");

struct s_141695260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[19];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[24];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141695260_32) == 145, "");

// 0x141695260 sub_141695260 (317 bytes)
// likely: that there is no result (heuristic)
void sub_141695260(struct s_141695260_0 *a1)
{
    struct s_141695260_32 *v1;
    uint32_t v2;
    uint64_t v3;
    void *v4;
    int32_t v5, v6;

    v1 = (struct s_141695260_32 *)a1->f0x268_64;
    a1->f0x90_64 = v1->f0x20_64;
    a1->f0x88_32 = v1->f0x28_32;
    v2 = a1->f0x64_32;
    if (v2 == 0) {
        v1->f0x8_64 = a1->f0x7c_32 == 3 ? (uint64_t)sub_1416945c0 : (uint64_t)sub_141694510;
        return;
    }
    if (v2 == 1) {
        v1->f0x8_64 = a1->f0x7c_32 == 3 ? (uint64_t)sub_141694be0 : (uint64_t)sub_141694fd0;
        v1->f0x4c_32 = 0;
        if (v1->f0x38_8 == 0) {
            sub_141694680(a1);
        }
        if (v1->f0x50_64 == 0) {
            sub_1416949a0(a1); return;
        }
    } else {
        if (v2 != 2) {
            *(uint32_u *)(a1->f0x0_64 + 40) = 49;
            VCALL(a1, 0)(a1) /* likely */; return;
        }
        v1->f0x90_8 = 0;
        v1->f0x8_64 = (uint64_t)sub_141694d70;
        if (v1->f0x70_64 == 0) {
            sub_141694490(a1);
        }
        v3 = (uint64_t)(a1->f0x74_32 + 2) << 1;
        if ((int32_t)a1->f0x7c_32 >= 1) {
            v4 = (void *)v1 + 112;
            v5 = 0;
            do {
                memset(*(uint64_u *)v4, 0, v3) /* likely */;
                v6 = v5 + 1;
                v4 = v4 + 8;
                v5 = v6;
            } while (v5 < (int32_t)a1->f0x7c_32);
        }
    }
    return;
}
