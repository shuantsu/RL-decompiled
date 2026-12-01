/* sub_140dfd3a0 @ 0x140dfd3a0
 * 318 bytes, 16 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dfd3e1 (indirect)
 *   0x140dfd41f sub_140324c10
 *   0x140dfd442 memcpy (import)
 *   0x140dfd455 (indirect)
 *   0x140dfd467 sub_140324820
 *   0x140dfd496 sub_140324820
 *   0x140dfd4c3 sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e549e8 u"ETag"
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140dfd3a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dfd3a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfd3a0_2) == 16, "");

struct s_140dfd3a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfd3a0_0) == 136, "");

struct s_140dfd3a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfd3a0_1) == 48, "");

// 0x140dfd3a0 sub_140dfd3a0 (318 bytes)
// likely: that there is no result (heuristic)
void sub_140dfd3a0(struct s_140dfd3a0_0 *a1, struct s_140dfd3a0_1 *a2, struct s_140dfd3a0_2 *a3)
{
    void *v1, *v2, *v3;
    uint64_t v4, v5, v6, v8, v9;
    int32_t v7;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v3 = (void *)a1->f0x80_64;
    if (v3 == NULL) {
        local_28 = 0;
        *(uint64_u *)local_20 = 0;
        v4 = 0;
    } else {
        v5 = *(uint64_u *)(*(uint64_u *)v3 + 624);
        local_18 = 0;
        *(uint32_u *)local_10 = 5;
        *(uint32_u *)&local_10[4] = 5;
        v6 = sub_140324c10(0, 10, 8) /* likely */;
        local_18 = v6;
        v7 = *(uint32_u *)local_10;
        if (v7 != 0) {
            memcpy(v6, u"ETag", (int64_t)v7 << 1) /* likely */;
        }
        ((fn_t)v5)(v3, &local_28, &local_18) /* likely */;
        *(uint64_u *)local_10 = 0;
        v8 = local_18;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
        v4 = local_28;
    }
    if ((void *)a3 != &local_28) {
        v9 = a3->f0x0_64;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
            v4 = local_28;
        }
        a3->f0x0_64 = v4;
        local_28 = 0;
        a3->f0x8_32 = *(uint32_u *)local_20;
        a3->f0xc_32 = *(uint32_u *)&local_20[4];
        v4 = 0;
    }
    *(uint64_u *)local_20 = 0;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
