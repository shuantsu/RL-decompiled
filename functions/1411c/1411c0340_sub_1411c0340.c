/* sub_1411c0340 @ 0x1411c0340
 * 386 bytes, 8 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c034b __chkstk
 *   0x1411c0367 sub_14119c780
 *   0x1411c0379 sub_1411e2570
 *   0x1411c03ad sub_14119c780
 *   0x1411c03bf sub_1411e2570
 *   0x1411c03e7 sub_14119c750
 *   0x1411c03fa sub_14119c780
 *   0x1411c040c sub_1411e2570
 *   0x1411c0425 sub_14119c780
 *   0x1411c0437 sub_1411e2570
 *   0x1411c0456 sub_14119c780
 *   0x1411c0468 sub_1411e2570
 *   0x1411c048a sub_14119c780
 *   0x1411c04a0 sub_1411e2570
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411c0340(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c0340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1208];
    uint64_t f0x4b8_64; /* struct s_1411c0340_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c0340_0) == 1216, "");

struct s_1411c0340_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[296];
            uint64_t f0x128_64;
            uint32_t f0x130_32;
            uint8_t _pad_0x134[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[304];
            uint64_t f0x130_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c0340_32) == 312, "");

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

// 0x1411c0340 sub_1411c0340 (386 bytes)
// likely: the result (heuristic)
int32_t sub_1411c0340(struct s_1411c0340_0 *a1)
{
    uint64_t v1, v3, v4, v5, v6;
    struct s_1411c0340_32 *v2, *v7;
    struct s_1411e2570_0 *v8;

    __chkstk();
    if (*(uint64_u *)(a1->f0x4b8_64 + 296) != 0) {
        v1 = sub_1411e2570(sub_14119c780(a1), 49, 0, 0) /* likely */;
        v2 = (struct s_1411c0340_32 *)a1->f0x4b8_64;
        v2->f0x130_64 = v2->f0x128_64 - (uint32_t)v1;
        *(uint64_u *)(a1->f0x4b8_64 + 296) = 0;
    }
    v3 = sub_1411e2570(sub_14119c780(a1), 49, 0, 0) /* likely */;
    if (*(uint64_u *)(a1->f0x4b8_64 + 304) >= 256 - (uint64_t)(uint32_t)v3) {
        return 1;
    }
    if ((sub_14119c750(a1) >> 12) & 1) {
        return 0;
    }
    v4 = sub_1411e2570(sub_14119c780(a1), 40, 0, 0) /* likely */;
    *(uint64_u *)(a1->f0x4b8_64 + 304) = (int32_t)v4;
    v5 = sub_1411e2570(sub_14119c780(a1), 49, 0, 0) /* likely */;
    if (*(uint64_u *)(a1->f0x4b8_64 + 304) < 256 - (uint64_t)(uint32_t)v5) {
        v6 = sub_1411e2570(sub_14119c780(a1), 49, 0, 0) /* likely */;
        *(uint64_u *)(a1->f0x4b8_64 + 304) = 256 - (uint64_t)(uint32_t)v6;
        v7 = (struct s_1411c0340_32 *)a1->f0x4b8_64;
        v8 = (struct s_1411e2570_0 *)sub_14119c780(a1);
        sub_1411e2570(v8, 42, v7->f0x130_32, 0) /* likely */;
    }
    return 1;
}
