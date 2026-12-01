/* sub_141374a60 @ 0x141374a60
 * 314 bytes, 12 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141374aad sub_141397d90
 *   0x141374ad6 (indirect)
 *   0x141374b16 (indirect)
 *   0x141374b37 memcpy (import)
 *   0x141374b4b memcpy (import)
 *   0x141374b76 (indirect)
 *   0x141374b81 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a1470 g_1423a1470 addr
 *   0x1423a1478 g_1423a1478 read|write 4
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141374a60(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141374a60_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141374a60_0) == 16, "");

struct s_141374a60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141374a60_32) == 12, "");

// 0x141374a60 sub_141374a60 (314 bytes)
// likely: that there is no result (heuristic)
void sub_141374a60(struct s_141374a60_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v5, *v9, *v11;
    uint64_t v2, v6, v7;
    uint32_t v3, v10;
    struct s_141374a60_32 *v8;
    uint64_t local_48;
    uint8_t local_40[8];

    v1 = (void *)(a1->f0x0_64 & 0xfffffffffffffffc);
    v2 = *(uint64_u *)v1 & 0x7fffffffffffffff;
    local_48 = 0;
    sub_141397d90(local_40, &local_48, a2);
    v3 = a1->f0x0_32 & 3;
    if (v3 == 0) {
        v4 = *(ptr_u *)&g_14251f348;
    } else if (v3 == 1) {
        v5 = *(ptr_u *)&g_14251f348;
        v4 = (void *)VCALL(v5, 15)(v5, a1) /* likely */;
    } else if (v3 != 2) {
        v4 = NULL;
    } else {
        v4 = (void *)a1->f0x8_64;
    }
    v6 = local_48;
    v7 = v6 + v2;
    if (v7 != 0) {
        v8 = (struct s_141374a60_32 *)VCALL(v4, 10)(v4, v7 + 16, 0) /* likely */;
        *(uint8_t *)((void *)v8 + v7 + 12) = 0;
        v8->f0x8_32 = 1;
        v8->f0x0_64 = v7;
    } else {
        *(uint32_u *)&g_1423a1478 = *(uint32_u *)&g_1423a1478 + 1;
        v8 = (struct s_141374a60_32 *)&g_1423a1470;
    }
    memcpy((void *)v8 + 12, v1 + 12, v2) /* likely */;
    memcpy((void *)v8 + (v2 + 12), local_40, v6) /* likely */;
    a1->f0x0_64 = (a1->f0x0_32 & 3) | (uint64_t)v8;
    v9 = v1 + 8;
    v10 = *(uint32_u *)v9;
    *(uint32_u *)v9 = v10 - 1;
    if (v10 == 1) {
        v11 = *(ptr_u *)&g_14251f348;
        VCALL(v11, 12)(v11, v1) /* likely */;
    }
    return;
}
