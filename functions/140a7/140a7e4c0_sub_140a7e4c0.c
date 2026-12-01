/* sub_140a7e4c0 @ 0x140a7e4c0
 * 234 bytes, 13 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a7e4e6 (indirect)
 *   0x140a7e511 sub_1402d7bd0
 *   0x140a7e533 sub_140324c10
 *   0x140a7e55b (indirect)
 *   0x140a7e57a (indirect)
 *   0x140a7e599 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142502004 g_142502004 read|write 4
 *   0x142502008 g_142502008 read|write 4
 * interface:
 *   signature: void sub_140a7e4c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a7e4c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7e4c0_0) == 24, "");

// 0x140a7e4c0 sub_140a7e4c0 (234 bytes)
// likely: that there is no result (heuristic)
void sub_140a7e4c0(struct s_140a7e4c0_0 *a1, void *a2)
{
    uint64_t v1, v6, v7, v8, v11;
    void *v2, *v9, *v10, *v12;
    int32_t v3, v4, v5;

    v1 = *(uint64_u *)a2;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1424f43b0;
    if ((uint32_t)VCALL(v2, 244)(v2, v1) /* likely */ == 1) {
        v3 = a1->f0x14_32;
        v4 = a1->f0x10_32;
        v5 = v4 + 1;
        a1->f0x10_32 = v5;
        if (v5 > v3) {
            v6 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v3, 8);
            a1->f0x14_32 = v6;
            v7 = a1->f0x8_64;
            if (v7 != 0 || (int32_t)v6 >= 1) {
                a1->f0x8_64 = sub_140324c10(v7, (uint32_t)(v6 << 3), 8) /* likely */;
            }
        }
        v8 = *(uint64_u *)a2;
        *(uint64_u *)(a1->f0x8_64 + ((int64_t)v4 << 3)) = v8;
        if (v8 != 0) {
            v9 = *(ptr_u *)&g_1424f43b0;
            VCALL(v9, 192)(v9, v8) /* likely */;
        }
        *(uint32_u *)&g_142502004 = *(uint32_u *)&g_142502004 + 1;
        *(uint32_u *)&g_142502008 = *(uint32_u *)&g_142502008 - 1;
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 73)(v10, *(uint64_u *)a2) /* likely */;
    }
    v11 = *(uint64_u *)a2;
    *(uint64_u *)a2 = 0;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 218)(v12, v11) /* likely */;
    }
    return;
}
