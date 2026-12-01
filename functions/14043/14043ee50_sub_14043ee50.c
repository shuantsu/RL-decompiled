/* sub_14043ee50 @ 0x14043ee50
 * 225 bytes, 10 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14043ee84 sub_1402d7bd0
 *   0x14043eeca sub_140390380
 *   0x14043ef0d memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f6920 g_1424f6920 arg
 *   0x1424f6930 g_1424f6930 read|write 8
 *   0x1424f6938 g_1424f6938 read 8
 * interface:
 *   signature: void sub_14043ee50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14043ee50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043ee50_0) == 16, "");

// 0x14043ee50 sub_14043ee50 (225 bytes)
// likely: that there is no result (heuristic)
void sub_14043ee50(struct s_14043ee50_0 *a1, void *a2)
{
    int32_t v1, v2, v3, v7;
    uint64_t v4, v5, v6, v8;

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32;
    v3 = v1 + 1;
    a1->f0x8_32 = v3;
    if (v3 <= v2) {
        *(uint64_u *)(a1->f0x0_64 + ((int64_t)v1 << 3)) = *(uint64_u *)a2;
        return;
    }
    v4 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 8);
    a1->f0xc_32 = v4;
    v5 = a1->f0x0_64;
    if ((int32_t)v4 < 1) {
        *(uint64_u *)(a1->f0x0_64 + ((int64_t)v1 << 3)) = *(uint64_u *)a2;
        return;
    }
    v6 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
    v7 = v4 << 3;
    v8 = v7 + v6;
    if (v8 > *(uint64_u *)&g_1424f6938) {
        sub_140390380(&g_1424f6920, (uint32_t)(v7 + 8));
        v6 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
        v8 = v6 + v7;
    }
    *(uint64_u *)&g_1424f6930 = v8;
    a1->f0x0_64 = v6;
    if (v5 != 0 && v1 >= 1) {
        memcpy(v6, v5, (int64_t)(int32_t)(((int32_t)v4 <= v1 ? (uint32_t)v4 : (uint32_t)v1) << 3)) /* likely */;
    }
    *(uint64_u *)(a1->f0x0_64 + ((int64_t)v1 << 3)) = *(uint64_u *)a2;
    return;
}
