/* sub_1413a2250 @ 0x1413a2250
 * 335 bytes, 16 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a229f (indirect)
 *   0x1413a22bc (indirect)
 *   0x1413a2301 (indirect)
 *   0x1413a2341 sub_14139f6a0
 *   0x1413a2352 (indirect)
 *   0x1413a2361 (indirect)
 *   0x1413a2374 (indirect)
 *   0x1413a237e __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14200ea30 g_14200ea30 stored
 *   0x14200eaf0 g_14200eaf0 stored
 *   0x14200ec20 g_14200ec20 stored
 * interface:
 *   signature: void sub_1413a2250(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i8 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a2250_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a2250_3) == 8, "");

struct s_1413a2250_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a2250_2) == 16, "");

struct s_1413a2250_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a2250_0) == 8, "");

struct s_1413a2250_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a2250_32) == 8, "");

// 0x1413a2250 sub_1413a2250 (335 bytes)
// likely: that there is no result (heuristic)
void sub_1413a2250(struct s_1413a2250_0 *a1, void *a2, struct s_1413a2250_2 *a3, struct s_1413a2250_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    void *v1, *v3, *v4, *v5;
    struct s_1413a2250_32 *v2;
    uint8_t local_98[8];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48;

    v1 = (void *)a5;
    local_88 = (uint64_t)&g_14200ea30;
    if (a1 != NULL) {
        VCALL(a1, 1)(a1) /* likely */;
    }
    local_80 = (uint64_t)a1;
    local_88 = (uint64_t)&g_14200eaf0;
    if (a2 != NULL) {
        VCALL(a2, 1)(a2) /* likely */;
    }
    local_70 = a3->f0x0_32;
    local_6c = a3->f0x4_32;
    local_68 = a3->f0x8_32;
    local_64 = a3->f0xc_32;
    local_60 = a4->f0x0_32;
    local_5c = a4->f0x4_32;
    local_88 = (uint64_t)&g_14200ec20;
    local_78 = (uint64_t)a2;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1) /* likely */;
    }
    v2 = (struct s_1413a2250_32 *)a6;
    local_58 = (uint64_t)v1;
    if (v2 == NULL) {
        *(uint64_u *)local_98 = 0;
    } else {
        *(uint32_u *)local_98 = v2->f0x0_32;
        *(uint32_u *)&local_98[4] = v2->f0x4_32;
    }
    local_50 = *(uint32_u *)local_98;
    local_4c = *(uint32_u *)&local_98[4];
    local_48 = a7;
    sub_14139f6a0(a1, &local_88);
    v3 = (void *)local_58;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3) /* likely */;
    }
    v4 = (void *)local_78;
    if (v4 != NULL) {
        VCALL(v4, 2)(v4) /* likely */;
    }
    v5 = (void *)local_80;
    local_88 = (uint64_t)&g_14200ea30;
    if (v5 != NULL) {
        VCALL(v5, 2)(v5) /* likely */;
    }
    return;
}
