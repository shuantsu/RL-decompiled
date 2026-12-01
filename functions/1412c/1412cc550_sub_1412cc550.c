/* sub_1412cc550 @ 0x1412cc550
 * 171 bytes, 10 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412cc565 __chkstk
 *   0x1412cc581 conn_state
 *   0x1412cc593 ordinal_112 (import)
 *   0x1412cc5a6 ordinal_16 (import)
 *   0x1412cc5b6 sub_1411e2540
 *   0x1412cc5c1 sub_1411f0110
 *   0x1412cc5d2 sub_1411e33f0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412cc550(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2540_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_1412cc550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_1412cc550_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cc550_0) == 72, "");

struct s_1412cc550_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cc550_32) == 4, "");

// 0x1412cc550 sub_1412cc550 (171 bytes)
// likely: the result; parameter a3 (heuristic)
uint64_t sub_1412cc550(struct s_1412cc550_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1412cc550_32 *v1;
    uint32_t v2;
    uint64_t v3;
    int32_t v4;

    __chkstk();
    v1 = (struct s_1412cc550_32 *)a1->f0x40_64;
    if (v1->f0x0_32 == 5) {
        v2 = 0;
    } else {
        v3 = conn_state(a1, v1);
        if ((int32_t)v3 < 1) {
            return v3;
        }
        v2 = v3;
    }
    if (a2 == 0) {
        return v2;
    }
    ((fn_t)*(uint64_u *)&g_141a4bde8)(0) /* likely */;
    v4 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be68)((int64_t)(int32_t)a1->f0x38_32, a2, a3, 0) /* likely */;
    sub_1411e2540(a1, 15);
    if (v4 > 0) {
        v2 = v4;
        return v2;
    }
    if ((uint32_t)sub_1411f0110((uint32_t)v4) == 0) {
        if (v4 != 0) {
            v2 = v4;
        } else {
            a1->f0x30_32 = a1->f0x30_32 | 0x800;
            v2 = v4;
        }
    } else {
        sub_1411e33f0(a1, 9);
        v2 = v4;
    }
    return v2;
}
