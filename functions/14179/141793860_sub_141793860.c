/* sub_141793860 @ 0x141793860
 * 340 bytes, 11 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fbebd
 * calls:
 *   0x141793897 sub_141793c20
 *   0x1417938a4 sub_141747170
 *   0x1417938bc (indirect)
 *   0x141793907 sub_141747170
 *   0x14179391b (indirect)
 *   0x14179394d void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x141793988 sub_1417935c0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425579fc g_1425579fc write 4
 * interface:
 *   signature: i8@rax sub_141793860(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417937f0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141793860_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint32_t f0x1c_32;
            uint64_t f0x20_64; /* struct s_141793860_32 * */
            uint8_t _pad_0x28[24];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[3];
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141793860_1) == 80, "");

struct s_141793860_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141793860_32 * */
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141793860_0) == 40, "");

struct s_141793860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141793860_32) == 52, "");

// 0x141793860 sub_141793860 (340 bytes)
// likely: the result (heuristic)
int8_t sub_141793860(struct s_141793860_0 *a1, struct s_141793860_1 *a2)
{
    uint64_t rax; // = rax at entry
    void *v1, *v6;
    uint64_t v2, v4, v5, v7;
    uint32_t v3, v9;
    struct s_141793860_32 *v8;
    uint64_t local_28;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if (a2 == NULL) {
        return 0;
    }
    if (a2->f0x1c_32 == 0) {
        return 0;
    }
    sub_141793c20(a1);
    a2->f0x48_64 = 1;
    v1 = (void *)sub_141747170();
    rax = VCALL(v1, 0)(v1, (uint64_t)a2->f0x1c_32 << 2, 61) /* likely */;
    a1->f0x0_64 = rax;
    if (rax == 0) {
        return 0;
    }
    if (a2->f0x1c_32 != 0) {
        v2 = 0;
        do {
            *(uint32_u *)(a1->f0x0_64 + (v2 << 2)) = v2;
            v3 = (uint32_t)v2 + 1;
            v2 = v3;
        } while (v3 < a2->f0x1c_32);
    }
    v4 = (uint32_t)(((uint64_t)a2->f0x1c_32 << 1) - 1);
    v5 = mulhi_u64(v4, 56) != 0 ? 0xffffffffffffffff : v4 * 56;
    v6 = (void *)sub_141747170();
    v7 = VCALL(v6, 0)(v6, v5 > 0xfffffffffffffff7 ? 0xffffffffffffffff : v5 + 8, 26) /* likely */;
    if (v7 == 0) {
        v8 = NULL;
    } else {
        *(uint64_u *)v7 = v4;
        v8 = (struct s_141793860_32 *)(v7 + 8);
        local_28 = (uint64_t)sub_141792a10;
        eh_vector_constructor_iterator(v8, 56, v4, sub_1417929f0);
    }
    a1->f0x8_64 = (uint64_t)v8;
    a2->f0x20_64 = (uint64_t)v8;
    *(uint64_u *)(a1->f0x8_64 + 40) = a1->f0x0_64;
    *(uint32_u *)(a1->f0x8_64 + 48) = a2->f0x1c_32;
    a2->f0x40_8 = 1;
    *(uint32_u *)&g_1425579fc = 0;
    sub_1417935c0(a1->f0x8_64, a2);
    a1->f0x20_32 = a2->f0x48_32;
    v9 = a2->f0x44_32;
    a1->f0x24_32 = v9;
    return 1;
}
