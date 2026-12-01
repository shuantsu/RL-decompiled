/* sub_140bcb440 @ 0x140bcb440
 * 336 bytes, 17 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bcb4eb (indirect)
 *   0x140bcb502 (indirect)
 *   0x140bcb53f sub_140324c10
 *   0x140bcb567 sub_140324c10
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140bcb440(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bcb440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_140bcb440_32 * */
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[32];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcb440_0) == 268, "");

struct s_140bcb440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcb440_32) == 120, "");

struct s_140bcb440_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcb440_33) == 24, "");

// 0x140bcb440 sub_140bcb440 (336 bytes)
// likely: that there is no result (heuristic)
void sub_140bcb440(struct s_140bcb440_0 *a1)
{
    uint64_t rdx; // = rdx at entry
    uint64_t v1, v5, v6, v11, v13;
    int32_t v2, v9, v10, v12;
    void *v3, *v4, *v8;
    struct s_140bcb440_33 *v7;
    uint64_t local_38;
    uint32_t local_30;

    if (a1->f0x108_32 != 0) {
        return;
    }
    local_38 = (uint64_t)&a1->f0x108_32;
    local_30 = 0;
    a1->f0x108_32 = 1;
    if ((int32_t)a1->f0xe0_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = (void *)a1->f0xd8_64;
            v4 = v3 + v1;
            v5 = ((int64_t)*(int32_u *)v4 << 4) + *(uint64_u *)(a1->f0xc0_64 + 112);
            v6 = a1->f0xc8_64 + (int64_t)*(int32_u *)(v4 + 8) * 72;
            v7 = *(ptr_u *)v5;
            if (v7 == NULL || (v7->f0x10_64 & 0x200000000) != 0) goto continue_b8;
            if ((uint32_t)VCALL(v7, 14)(v7, rdx, v3, 0x200000000) /* likely */ == 0) {
                v8 = *(ptr_u *)v5;
                VCALL(v8, 67)(v8, *(uint64_u *)(v5 + 8), v6, 0) /* likely */;
            }
            rdx = __clobbered_rdx;
        continue_b8:
            v9 = v2 + 1;
            v1 = v1 + 12;
            v2 = v9;
        } while (v2 < (int32_t)a1->f0xe0_32);
    }
    v10 = a1->f0xd4_32;
    a1->f0xd0_32 = 0;
    if (v10 <= -1) {
        a1->f0xd4_32 = 0;
        v11 = a1->f0xc8_64;
        if (v11 != 0) {
            a1->f0xc8_64 = sub_140324c10(v11, 0, 8) /* likely */;
        }
    }
    v12 = a1->f0xe4_32;
    a1->f0xe0_32 = 0;
    if (v12 <= -1) {
        a1->f0xe4_32 = 0;
        v13 = a1->f0xd8_64;
        if (v13 != 0) {
            a1->f0xd8_64 = sub_140324c10(v13, 0, 8) /* likely */;
        }
    }
    a1->f0x108_32 = 0;
    return;
}
