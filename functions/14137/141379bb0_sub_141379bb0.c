/* sub_141379bb0 @ 0x141379bb0
 * 296 bytes, 16 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141379bf1 (indirect)
 *   0x141379c19 (indirect)
 *   0x141379c39 EnterCriticalSection (import)
 *   0x141379cb7 LeaveCriticalSection (import)
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141379bb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141377210_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_141379bb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_141379bb0_32 * */
    uint8_t _pad_0x60[40];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379bb0_1) == 137, "");

struct s_141379bb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[72];
    uint64_t f0xc0_64; /* struct s_141379bb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379bb0_0) == 200, "");

struct s_141379bb0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* struct s_141379bb0_32 * */
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379bb0_32) == 32, "");

struct s_141379bb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141379bb0_34 * */
    uint64_t f0x18_64; /* struct s_141379bb0_33 * */
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379bb0_33) == 56, "");

struct s_141379bb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379bb0_34) == 32, "");

// 0x141379bb0 sub_141379bb0 (296 bytes)
// likely: that there is no result (heuristic)
void sub_141379bb0(struct s_141379bb0_0 *a1, struct s_141379bb0_1 *a2, void *a3)
{
    struct s_141379bb0_32 *v1, *v3;
    void *v2;
    uint64_t v4;
    struct s_141379bb0_33 *v5, *v6;

    if (a2 == NULL) {
        return;
    }
    VCALL(a3, 4)(a3, a1, (void *)a2 + 40, a2->f0x88_8) /* likely */;
    v1 = (struct s_141379bb0_32 *)a2->f0x58_64;
    v2 = (void *)a2 + 80;
    a2->f0x88_8 = 0;
    if (v1 == v2) {
        return;
    }
    do {
        VCALL(a3, 5)(a3, v1) /* likely */;
        v1->f0x18_64 = 2989;
        v1 = (struct s_141379bb0_32 *)v1->f0x8_64;
    } while (v1 != v2);
    v3 = (struct s_141379bb0_32 *)a2->f0x58_64;
    v4 = a1->f0x70_64 + 16;
    EnterCriticalSection(v4) /* likely */;
    v5 = (struct s_141379bb0_33 *)__clobbered_rdx;
    do {
        if ((v3->f0x10_8 & 1) == 0) goto continue_b11;
        v5 = (struct s_141379bb0_33 *)((uint64_t)a1 == 0xffffffffffffff48 ? 0 : (uint64_t)a1 + 168);
        v6 = (struct s_141379bb0_33 *)a1->f0xc0_64;
        for (; v6 != v5; v6 = v6->f0x18_64) {
            if (v6->f0x30_64 == (uint64_t)v3) {
                *(uint64_u *)(v6->f0x10_64 + 24) = v6->f0x18_64;
                v5 = (struct s_141379bb0_33 *)v6->f0x18_64;
                v5->f0x10_64 = v6->f0x10_64;
                v6->f0x10_64 = 0xffffffffffffffff;
                v6->f0x18_64 = 0xffffffffffffffff;
                v6->f0x28_32 = 2;
                v6->f0x30_64 = 0;
                v3->f0x10_64 = v3->f0x10_64 & 0xfffffffffffffffe;
                break;
            }
        }
    continue_b11:
        v3 = (struct s_141379bb0_32 *)v3->f0x8_64;
    } while (v3 != v2);
    LeaveCriticalSection(v4, v5, 0) /* likely */;
    return;
}
