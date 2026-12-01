/* sub_140a34c40 @ 0x140a34c40
 * 357 bytes, 11 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a34c90 sub_140457f70
 *   0x140a34cc2 memcpy (import)
 *   0x140a34cd6 sub_1402d7bd0
 *   0x140a34cfd sub_140324c10
 *   0x140a34d75 sub_140457f00
 *   0x140a34d81 sub_140a33290
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142501900 g_142501900 read|write 8
 * interface:
 *   signature: void sub_140a34c40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a34c40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140a34c40_32 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a34c40_0) == 24, "");

struct s_140a34c40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a34c40_32) == 32, "");

struct s_140a34c40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a34c40_33) == 24, "");

// 0x140a34c40 sub_140a34c40 (357 bytes)
// likely: that there is no result (heuristic)
void sub_140a34c40(struct s_140a34c40_0 *a1)
{
    struct s_140a34c40_32 *v1;
    int32_t v2, v10, v11;
    uint64_t v3, v12, v13, v15, v16;
    void *v4, *v5, *v7, *v8, *v14, *v17, *v18;
    uint32_t v6, v9;

    v1 = (struct s_140a34c40_32 *)a1->f0x8_64;
    v2 = a1->f0x14_32;
    v3 = ((int64_t)(int32_t)a1->f0x10_32 << 7) + v1->f0x18_64;
    v4 = (void *)(v3 + 36);
    v5 = (void *)(v3 + 20);
    v6 = ((uint64_t)(uint32_t)(*(uint32_u *)v5 + ((uint64_t)*(uint32_u *)v4 << 2)) << 3) + 120;
    v7 = (void *)(v3 + 24);
    sub_140457f70(v7, (uint32_t)v2, 1);
    v8 = (void *)(v3 + 16);
    v9 = *(uint32_u *)v8;
    v10 = v9 - v2 - 1;
    v11 = v10 > 0 ? 1 : v10;
    if (v11 != 0) {
        v12 = *(uint64_u *)(v3 + 8);
        memcpy(v12 + ((int64_t)v2 << 3), v12 + ((int64_t)(int32_t)(v9 - v11) << 3), (int64_t)v11 << 3) /* likely */;
    }
    *(uint32_u *)v8 = *(uint32_u *)v8 - 1;
    v13 = sub_1402d7bd0(*(uint32_u *)v8, *(uint32_u *)v5, 8);
    if ((uint32_t)v13 != *(uint32_u *)v5) {
        *(uint32_u *)v5 = v13;
        v14 = (void *)(v3 + 8);
        v15 = *(uint64_u *)v14;
        if (v15 != 0 || (int32_t)v13 >= 1) {
            *(uint64_u *)v14 = sub_140324c10(v15, (uint32_t)(v13 << 3), 8) /* likely */;
        }
    }
    v16 = *(uint64_u *)&g_142501900 - (v6 - ((uint32_t)(*(uint32_u *)v5 + ((uint64_t)*(uint32_u *)v4 << 2)) << 3) - 120);
    *(uint64_u *)&g_142501900 = v16;
    v17 = (void *)(v3 + 32);
    if (v2 < *(int32_u *)v17) {
        *(uint32_u *)(*(uint64_u *)(((int64_t)v2 << 5) + *(uint64_u *)v7 + 16) + 20) = v2;
        v16 = *(uint64_u *)&g_142501900;
    }
    if (*(uint32_u *)v17 == 0) {
        v18 = (void *)(v3 + 104);
        *(uint64_u *)&g_142501900 = v16 + (0xffffffffffffff88 - (uint64_t)(*(uint32_u *)v4 << 5) - (*(uint32_u *)v5 << 3));
        sub_140457f00((void *)v1 + 8, v18);
        sub_140a33290((void *)v1 + 24, *(uint32_u *)v18);
    }
    return;
}
