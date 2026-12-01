/* sub_1416965f0 @ 0x1416965f0
 * 336 bytes, 21 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14169668d (indirect)
 *   0x1416966b1 (indirect)
 *   0x1416966dc (indirect)
 *   0x1416966ec memset (import)
 *   0x1416966fb sub_141695bc0
 *   0x14169671d memset (import)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416965f0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_1416965f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[84];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[12];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[16];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[476];
    uint64_t f0x268_64; /* struct s_1416965f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416965f0_0) == 624, "");

struct s_1416965f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* pointer */
    uint8_t f0x38_8;
    uint8_t _pad_0x39[7];
    uint64_t f0x40_64;
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416965f0_32) == 88, "");

// 0x1416965f0 sub_1416965f0 (336 bytes)
// likely: the result (heuristic)
uint64_t sub_1416965f0(struct s_1416965f0_0 *a1, uint8_t a2)
{
    struct s_1416965f0_32 *v1;
    void *v2;
    int32_t v3;
    uint64_t v4, v5;
    int64_t v6;

    v1 = (struct s_1416965f0_32 *)a1->f0x268_64;
    v2 = (void *)v1->f0x30_64;
    if (a1->f0x64_32 != 0) {
        a1->f0x64_32 = 2;
    }
    if (a2 == 0) {
        v1->f0x8_64 = a1->f0x64_32 == 2 ? (uint64_t)sub_141695fa0 : (uint64_t)sub_141696370;
        v1->f0x10_64 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
        v3 = a1->f0x88_32;
        if (v3 > 0) {
            v4 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
        } else {
            *(uint32_u *)(a1->f0x0_64 + 40) = 58;
            *(uint32_u *)(a1->f0x0_64 + 44) = 1;
            v4 = VCALL(a1, 0)(a1) /* likely */;
        }
        if (v3 >= 257) {
            *(uint32_u *)(a1->f0x0_64 + 40) = 59;
            *(uint32_u *)(a1->f0x0_64 + 44) = 256;
            v4 = VCALL(a1, 0)(a1) /* likely */;
        }
        if (a1->f0x64_32 == 2) {
            v5 = (uint64_t)(a1->f0x74_32 + 2) * 6;
            if (v1->f0x40_64 == 0) {
                v1->f0x40_64 = VCALL(&a1->f0x8_64, 1)(a1, 1, v5) /* likely */;
            }
            v4 = memset(v1->f0x40_64, 0, v5) /* likely */;
            if (v1->f0x50_64 == 0) {
                v4 = sub_141695bc0(a1);
            }
            v1->f0x48_8 = 0;
        }
    } else {
        v1->f0x38_8 = 1;
        v1->f0x8_64 = (uint64_t)sub_141696480;
        v1->f0x10_64 = (uint64_t)sub_141695b90;
        v4 = (uint64_t)sub_141695b90;
    }
    if (v1->f0x38_8 != 0) {
        v6 = 0;
        do {
            v4 = memset(*(uint64_u *)(v2 + (v6 << 3)), 0, 4096) /* likely */;
            v6 = v6 + 1;
        } while (v6 < 32);
        v1->f0x38_8 = 0;
    }
    return v4;
}
