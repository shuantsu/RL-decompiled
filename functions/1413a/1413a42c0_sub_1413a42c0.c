/* sub_1413a42c0 @ 0x1413a42c0
 * 277 bytes, 10 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a434a (indirect)
 *   0x1413a4386 sub_1413a0380
 *   0x1413a43aa (indirect)
 *   0x1413a43bc __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14200ea30 g_14200ea30 stored
 *   0x14200f0a0 g_14200f0a0 stored
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_1413a42c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a42c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[52];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a42c0_0) == 68, "");

struct s_1413a42c0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a42c0_1) == 16, "");

// 0x1413a42c0 sub_1413a42c0 (277 bytes)
// likely: the result (heuristic)
int8_t sub_1413a42c0(struct s_1413a42c0_0 *a1, struct s_1413a42c0_1 *a2, uint64_t a3)
{
    int32_t v1, v2, v3, v4, v5, v6;
    void *v7;
    uint8_t v8;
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

    v1 = a1->f0x40_32;
    v2 = a2->f0x4_32;
    v3 = a1->f0x3c_32;
    if (v1 < v2) {
        return 0;
    }
    v4 = a2->f0xc_32;
    if (v4 < 0) {
        return 0;
    }
    v5 = a2->f0x8_32;
    if (v5 < 0) {
        return 0;
    }
    v6 = a2->f0x0_32;
    if (v3 >= v6) {
        local_60 = (uint64_t)&g_14200ea30;
        VCALL(a1, 1)(a1, 0) /* likely */;
        local_58 = (uint64_t)a1;
        local_60 = (uint64_t)&g_14200f0a0;
        local_50 = v6 < 0 ? 0 : v6;
        local_38 = (uint64_t)&local_68;
        local_4c = v2 < 0 ? 0 : v2;
        local_48 = v3 > v5 ? v5 : v3;
        local_44 = v1 > v4 ? v4 : v1;
        local_40 = a3;
        sub_1413a0380(a1, &local_60);
        v7 = (void *)local_58;
        v8 = local_68;
        local_60 = (uint64_t)&g_14200ea30;
        if (v7 != NULL) {
            VCALL(v7, 2)(v7) /* likely */;
        }
        return v8;
    }
    return 0;
}
