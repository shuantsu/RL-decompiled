/* sub_1409a1d60 @ 0x1409a1d60
 * 324 bytes, 12 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a1d97 sub_14096d9a0
 *   0x1409a1e12 (indirect)
 *   0x1409a1e38 sub_1402d7bd0
 *   0x1409a1e60 sub_140324c10
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142500090 g_142500090 read|write 8
 *   0x142500098 g_142500098 read|write 4
 *   0x14250009c g_14250009c read|write 4
 * interface:
 *   signature: void sub_1409a1d60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1409a1d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1440];
    uint64_t f0x5a0_64; /* pointer */
    uint32_t f0x5a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a1d60_0) == 1452, "");

struct s_1409a1d60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a1d60_1) == 152, "");

// 0x1409a1d60 sub_1409a1d60 (324 bytes)
// likely: that there is no result (heuristic)
void sub_1409a1d60(struct s_1409a1d60_0 *a1, struct s_1409a1d60_1 *a2)
{
    void *v1, *v5;
    int32_t v2, v3, v4;
    uint64_t v6;
    uint128_t local_78;
    uint64_t local_68;
    uint32_t local_60;
    uint128_t local_58;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint128_t local_28;
    uint32_t local_18;
    uint64_t local_10;

    if (a1->f0x5a0_64 == 0) {
        return;
    }
    if (a2 != NULL) {
        if (a1->f0x5a8_32 != a2->f0x94_32) {
            return;
        }
    }
    if (sub_14096d9a0(a1->f0x5a8_32) == 0) {
        return;
    }
    local_78 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_18 = 0;
    local_10 = 0;
    v1 = (void *)a1->f0x5a0_64;
    VCALL(v1, 47)(v1, &local_78) /* likely */;
    v2 = *(uint32_u *)&g_142500098;
    v3 = *(uint32_u *)&g_14250009c;
    v4 = v2 + 1;
    *(uint32_u *)&g_142500098 = v4;
    if (v4 <= v3) {
        v5 = *(ptr_u *)&g_142500090;
    } else {
        v6 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 8);
        v5 = *(ptr_u *)&g_142500090;
        *(uint32_u *)&g_14250009c = v6;
        if (v5 != NULL || (int32_t)v6 >= 1) {
            v5 = (void *)sub_140324c10(v5, (uint32_t)(v6 << 3), 8) /* likely */;
            *(ptr_u *)&g_142500090 = v5;
        }
    }
    *(ptr_u *)(v5 + ((int64_t)v2 << 3)) = v1;
    a1->f0x5a0_64 = 0;
    return;
}
