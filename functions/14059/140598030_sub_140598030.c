/* sub_140598030 @ 0x140598030
 * 200 bytes, 12 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140598054 (indirect)
 *   0x140598068 sub_140550b30
 *   0x140598077 (indirect)
 *   0x140598098 (indirect)
 *   0x1405980a8 (indirect)
 *   0x1405980ba (indirect)
 *   0x1405980cb (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c2a40 g_1422c2a40 read 4
 * interface:
 *   signature: i32@rax sub_140598030(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140598030_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140598030_1) == 72, "");

struct s_140598030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1282];
    uint8_t f0x502_8;
    uint8_t _pad_0x503[737];
    uint32_t f0x7e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140598030_32) == 2024, "");

// 0x140598030 sub_140598030 (200 bytes)
// likely: the result (heuristic)
int32_t sub_140598030(void *a1, struct s_140598030_1 *a2)
{
    uint32_t v1, v6;
    uint64_t v2, v7;
    void *v3, *v4, *v5;
    struct s_140598030_32 *v8;

    v1 = *(uint32_u *)&g_1422c2a40;
    if (v1 != 4 && v1 - 8 > 4) {
        return 0;
    }
    if ((uint32_t)((fn_t)a2->f0x40_64)() /* likely */ == 0) {
        return 0;
    }
    if (a1 == NULL) {
        return 0;
    }
    v2 = sub_140550b30();
    v3 = *(ptr_u *)a1;
    if ((uint32_t)v2 == 0) {
        v4 = (void *)VTCALL(v3, 97)(a1, 0, 0) /* likely */;
        v5 = (void *)VCALL(v4, 0)(v4) /* likely */;
        v6 = (uint32_t)VCALL(v5, 49)(v5) /* likely */;
        v7 = VCALL(v5, 50)(v5) /* likely */;
    } else {
        v8 = (struct s_140598030_32 *)VTCALL(v3, 95)(a1) /* likely */;
        v6 = v8->f0x502_8;
        v7 = (v8->f0x7e4_32 >> 11) & 1;
    }
    if (v6 == 2 || (v6 == 1 && (uint32_t)v7 != 0)) {
        return 1;
    }
    return 0;
}
