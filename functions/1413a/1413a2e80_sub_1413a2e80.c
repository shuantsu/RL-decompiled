/* sub_1413a2e80 @ 0x1413a2e80
 * 245 bytes, 10 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a2eea (indirect)
 *   0x1413a2f26 sub_14139fc10
 *   0x1413a2f4a (indirect)
 *   0x1413a2f5c __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14200ea30 g_14200ea30 stored
 *   0x14200ee30 g_14200ee30 stored
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_1413a2e80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a2e80_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a2e80_2) == 16, "");

struct s_1413a2e80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[52];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a2e80_0) == 68, "");

// 0x1413a2e80 sub_1413a2e80 (245 bytes)
// likely: the result (heuristic)
int8_t sub_1413a2e80(struct s_1413a2e80_0 *a1, uint64_t a2, struct s_1413a2e80_2 *a3)
{
    int32_t v1, v2, v3, v4;
    void *v5, *v6;
    uint8_t v7;
    uint8_t local_88[32];
    uint8_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;

    v1 = a3->f0x8_32;
    if ((int32_t)a1->f0x3c_32 < v1) {
        return 0;
    }
    v2 = a3->f0xc_32;
    if ((int32_t)a1->f0x40_32 < v2) {
        return 0;
    }
    v3 = a3->f0x0_32;
    if (v3 < 0) {
        return 0;
    }
    v4 = a3->f0x4_32;
    if (v4 >= 0) {
        v5 = (void *)a1->f0x0_64;
        local_60 = (uint64_t)&g_14200ea30;
        VTCALL(v5, 1)(a1) /* likely */;
        local_58 = (uint64_t)a1;
        local_60 = (uint64_t)&g_14200ee30;
        local_50 = v3;
        local_38 = (uint64_t)&local_68;
        local_4c = v4;
        local_48 = v1;
        local_44 = v2;
        local_40 = a2;
        sub_14139fc10(a1, &local_60);
        v6 = (void *)local_58;
        v7 = local_68;
        local_60 = (uint64_t)&g_14200ea30;
        if (v6 != NULL) {
            VCALL(v6, 2)(v6) /* likely */;
        }
        return v7;
    }
    return 0;
}
