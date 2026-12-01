/* sub_1413a3340 @ 0x1413a3340
 * 254 bytes, 7 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a3387 (indirect)
 *   0x1413a33e4 sub_14139fce0
 *   0x1413a33fb (indirect)
 *   0x1413a3410 (indirect)
 *   0x1413a3421 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14200ea30 g_14200ea30 stored
 *   0x14200eeb0 g_14200eeb0 stored
 * interface:
 *   signature: i8@rax sub_1413a3340(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413a3340_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413a3340_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a3340_2) == 16, "");

struct s_1413a3340_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a3340_1) == 8, "");

struct s_1413a3340_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a3340_0) == 8, "");

// 0x1413a3340 sub_1413a3340 (254 bytes)
// likely: the result (heuristic)
int8_t sub_1413a3340(struct s_1413a3340_0 *a1, struct s_1413a3340_1 *a2, struct s_1413a3340_2 *a3, uint32_t a4)
{
    void *v1, *v3;
    uint8_t v2;
    uint8_t local_88;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;

    local_78 = (uint64_t)&g_14200ea30;
    if (a1 != NULL) {
        VCALL(a1, 1)(a1) /* likely */;
    }
    local_70 = (uint64_t)a1;
    local_68 = 0;
    local_78 = (uint64_t)&g_14200eeb0;
    local_60 = a3->f0x0_32;
    local_5c = a3->f0x4_32;
    local_58 = a3->f0x8_32;
    local_54 = a3->f0xc_32;
    local_50 = a2->f0x0_32;
    local_4c = a2->f0x4_32;
    local_3c = 0;
    local_38 = (uint64_t)&local_88;
    local_40 = a4;
    sub_14139fce0(a1, &local_78);
    v1 = (void *)local_68;
    v2 = local_88;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1) /* likely */;
    }
    v3 = (void *)local_70;
    local_78 = (uint64_t)&g_14200ea30;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3) /* likely */;
    }
    return v2;
}
