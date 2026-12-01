/* sub_140d0afa0 @ 0x140d0afa0
 * 198 bytes, 11 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d0afe1 (indirect)
 *   0x140d0b00c (indirect)
 *   0x140d0b053 (indirect)
 * structure: 2 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd28 g_14250dd28 read 8
 * interface:
 *   signature: void sub_140d0afa0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d0afa0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0afa0_1) == 48, "");

struct s_140d0afa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1052];
    uint8_t f0x41c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0afa0_0) == 1053, "");

// 0x140d0afa0 sub_140d0afa0 (198 bytes)
// likely: that there is no result (heuristic)
void sub_140d0afa0(struct s_140d0afa0_0 *a1, struct s_140d0afa0_1 *a2)
{
    void *v1, *v4, *v5, *v9;
    uint64_t v2, v3, v6, v8;
    uint8_t v7;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = shadow_0;
    a1->f0x41c_8 = v7;
    if (*(uint32_u *)&g_14250dd18 == 0 || v7 > 8) {
        return;
    }
    switch ((uint64_t)v7) {
    case 0:
        v8 = 0;
        break;
    case 1: case 2:
        v8 = 1;
        break;
    case 3: case 6:
        v8 = 2;
        break;
    case 4: case 5: case 7: case 8:
        v8 = 3;
        break;
    default:
        __unreachable();
    }
    v9 = *(ptr_u *)&g_14250dd28;
    VCALL(v9, 10)(v9, v8) /* likely */;
    return;
}
