/* sub_141379000 @ 0x141379000
 * 449 bytes, 24 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141379050 (indirect)
 *   0x14137906b EnterCriticalSection (import)
 *   0x141379074 sub_141379890
 *   0x1413790a3 sub_141379ce0
 *   0x14137911c LeaveCriticalSection (import)
 *   0x141379131 class_1420082e0::class_1420082e0
 *   0x14137913e EnterCriticalSection (import)
 *   0x141379170 (indirect)
 *   0x14137917c LeaveCriticalSection (import)
 *   0x14137918f sub_14135d470
 *   0x141379199 class_1420082e0::class_1420082e0 (2)
 * structure: 10 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141379000(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141377210_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_141379000_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_141379000_37 * */
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64; /* struct s_141379000_32 * */
    uint64_t f0x88_64; /* struct s_141379000_38 * */
    uint8_t f0x90_8;
    uint8_t _pad_0x91[2];
    uint8_t f0x93_8;
    uint8_t f0x94_8;
    uint8_t _pad_0x95[3];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[32];
    uint64_t f0xc0_64; /* struct s_141379000_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379000_0) == 200, "");

struct s_141379000_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_141379000_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379000_32) == 24, "");

struct s_141379000_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141379000_34 * */
    uint64_t f0x18_64; /* struct s_141379000_35 * */
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* struct s_141379000_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379000_33) == 56, "");

struct s_141379000_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379000_34) == 32, "");

struct s_141379000_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379000_35) == 24, "");

struct s_141379000_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379000_36) == 24, "");

struct s_141379000_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379000_37) == 64, "");

struct s_141379000_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379000_38) == 32, "");

// 0x141379000 sub_141379000 (449 bytes)
// likely: that there is no result (heuristic)
void sub_141379000(struct s_141379000_0 *a1, uint8_t a2)
{
    uint64_t v1, v4, v5, v8;
    struct s_141379000_32 *v2, *v3;
    struct s_141379000_33 *v6;
    struct s_141379000_36 *v7;
    struct s_141379000_38 *v9;
    void *v10;
    uint8_t local_68[96];

    v1 = (uint64_t)a1 == 0xffffffffffffff88 ? 0 : (uint64_t)&a1->f0x70_64;
    v2 = (struct s_141379000_32 *)a1->f0x80_64;
    while ((uint64_t)v2 != v1) {
        v3 = (struct s_141379000_32 *)v2->f0x10_64;
        VCALL(v2, 3)(v2, a2) /* likely */;
        v2 = v3;
    }
    a1->f0x93_8 = 0;
    for (;;) {
        v4 = (v1 & 0xffffffffffffff00) | 0;
        v5 = a1->f0x70_64 + 16;
        EnterCriticalSection(v5) /* likely */;
        sub_141379890(a1);
        a1->f0x94_8 = 1;
        if (a2 != 0) {
            if (a1->f0x88_64 != 0) {
                if (a1->f0x90_8 != 0) {
                    v4 = (v1 & 0xffffffffffffff00) | 1;
                    goto L_b15;
                }
                sub_141379ce0(a1);
            }
            for (;;) {
                if (a1->f0xc0_64 == ((uint64_t)a1 == 0xffffffffffffff48 ? 0 : (uint64_t)a1 + 168)) break;
                v6 = (struct s_141379000_33 *)a1->f0xc0_64;
                *(uint64_u *)(v6->f0x10_64 + 24) = v6->f0x18_64;
                *(uint64_u *)(v6->f0x18_64 + 16) = v6->f0x10_64;
                v6->f0x10_64 = 0xffffffffffffffff;
                v6->f0x18_64 = 0xffffffffffffffff;
                v7 = (struct s_141379000_36 *)v6->f0x30_64;
                v6->f0x28_32 = 2;
                if (v7 != NULL) {
                    v7->f0x10_64 = v7->f0x10_64 & 0xfffffffffffffffe;
                }
                v6->f0x30_64 = 0;
            }
            *(uint64_u *)(a1->f0x70_64 + 56) = 0;
        }
    L_b15:
        LeaveCriticalSection(v5) /* likely */;
        if ((uint8_t)v4 == 0) {
            return;
        }
        class_1420082e0__ctor((struct class_1420082e0 *)local_68, 0, 0);
        v8 = a1->f0x70_64 + 16;
        EnterCriticalSection(v8) /* likely */;
        if (a1->f0x88_64 == 0) {
            v1 = (v4 & 0xffffffffffffff00) | 0;
        } else {
            v9 = (struct s_141379000_38 *)a1->f0x88_64;
            a1->f0x98_64 = (uint64_t)local_68;
            v10 = (void *)v9->f0x18_64;
            if (v10 == NULL) {
                v1 = v4;
            } else {
                VCALL(v10, 1)(v10, (void *)v9 + 32) /* likely */;
                v1 = v4;
            }
        }
        LeaveCriticalSection(v8) /* likely */;
        if ((uint8_t)v1 != 0) {
            sub_14135d470(local_68, 0xffffffff);
        }
        class_1420082e0__ctor_2((struct class_1420082e0 *)local_68);
    }
}
