/* sub_140615910 @ 0x140615910
 * 278 bytes, 11 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140615935 sub_140520bc0
 *   0x14061594b sub_1402e6280
 *   0x140615970 sub_14060cf80
 *   0x1406159bc sub_1402d7bd0
 *   0x1406159dd sub_140324c10
 *   0x140615a0d (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c474a8 slot 84, class_141c48938 slot 84, class_141c497e8 slot 84
 * vtable slots:
 *   slot 84 of 0x141c474a8 vtable_141c474a8 [code]
 *   slot 84 of 0x141c48938 vtable_141c48938 [code]
 *   slot 84 of 0x141c497e8 vtable_141c497e8 [code]
 * interface:
 *   signature: void sub_140615910(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140615910_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140615910_1) == 232, "");

struct s_140615910_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140615910_0) == 116, "");

struct s_140615910_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140615910_2) == 16, "");

// 0x140615910 sub_140615910 (278 bytes)
// likely: that there is no result (heuristic)
void sub_140615910(struct s_140615910_0 *a1, struct s_140615910_1 *a2, struct s_140615910_2 *a3)
{
    void *v1, *v11;
    uint64_t v2, v4, v8, v9;
    int32_t v3, v5, v6, v7, v10, v12;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (void *)a2 + 240;
    v2 = sub_140520bc0(v1, a1);
    if (v2 != 0) {
        v3 = *(uint32_u *)v2;
        v4 = v3 + 4 + a2->f0xe0_64;
        if (*(uint32_u *)(v3 + a2->f0xe0_64) != 0) {
            return;
        }
        v5 = a3->f0x8_32;
        v6 = a3->f0xc_32;
        v7 = v5 + 1;
        a3->f0x8_32 = v7;
        if (v7 > v6) {
            v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 8);
            a3->f0xc_32 = v8;
            v9 = a3->f0x0_64;
            if (v9 != 0 || (int32_t)v8 >= 1) {
                a3->f0x0_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(a3->f0x0_64 + ((int64_t)v5 << 3)) = a1;
        v10 = *(uint32_u *)v4;
        if (v10 < (int32_t)a1->f0x70_32) {
            v11 = *(ptr_u *)(a1->f0x68_64 + ((int64_t)v10 << 3));
            if (v11 != NULL) {
                VCALL(v11, 84)(v11, a2, a3) /* likely */;
            }
        }
    } else {
        v12 = (uint32_t)sub_1402e6280((void *)a2 + 224, 8);
        local_20 = v12;
        local_28 = (uint64_t)a1;
        sub_14060cf80(v1, shadow_1, &local_28, 0);
        *(uint32_u *)(v12 + a2->f0xe0_64) = 1;
    }
    return;
}
