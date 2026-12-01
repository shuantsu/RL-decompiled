/* sub_140f02970 @ 0x140f02970
 * 386 bytes, 13 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0299e sub_140effdd0
 *   0x140f029fd sub_140efb9c0
 *   0x140f02a73 (indirect)
 *   0x140f02ac4 sub_140effdd0
 * structure: 7 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f02970(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f02970_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140f02970_33 * */
    uint64_t f0x8_64; /* struct s_140f02970_32 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[68];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f02970_0) == 104, "");

struct s_140f02970_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f02970_32) == 140, "");

struct s_140f02970_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140f02970_35 * */
    uint8_t _pad_0x138[984];
    uint64_t f0x510_64;
    uint8_t _pad_0x518[16];
    uint64_t f0x528_64;
    uint8_t _pad_0x530[256];
    uint64_t f0x630_64; /* pointer */
    uint8_t _pad_0x638[128];
    uint32_t f0x6b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f02970_33) == 1724, "");

struct s_140f02970_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f02970_34) == 92, "");

struct s_140f02970_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    uint32_t f0x550_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f02970_35) == 1364, "");

// 0x140f02970 sub_140f02970 (386 bytes)
// likely: that there is no result (heuristic)
void sub_140f02970(struct s_140f02970_0 *a1)
{
    void *v1, *v12;
    uint32_t v2, v5, v14;
    struct s_140f02970_33 *v3, *v7;
    uint64_t v4, v6, v13;
    struct s_140f02970_34 *v8;
    int32_t v9, v10;
    int64_t v11;

    v1 = (void *)a1 + 32;
    if ((uint32_t)sub_140effdd0(a1->f0x0_64, a1->f0x8_64, a1->f0x10_32, v1) == 0) {
        a1->f0x18_32 = 0;
        return;
    }
    do {
        a1->f0x10_32 = a1->f0x10_32 + 1;
        v2 = a1->f0x14_32;
        a1->f0x18_32 = 1;
        if (v2 == -1) {
            return;
        }
        v3 = (struct s_140f02970_33 *)a1->f0x0_64;
        v4 = v3->f0x528_64;
        v5 = v3->f0x6b8_32;
        v3->f0x528_64 = v3->f0x510_64;
        v6 = a1->f0x0_64 + 1720;
        *(uint32_u *)v6 = *(uint32_u *)v6 | 1;
        v7 = (struct s_140f02970_33 *)a1->f0x0_64;
        v8 = (struct s_140f02970_34 *)sub_140efb9c0(v7, v7->f0x510_64, 0);
        v8->f0x58_32 = *(uint32_u *)(v7->f0x130_64 + 1360);
        *(uint128_u *)((void *)v8 + 16) = *(uint128_u *)v1;
        *(uint128_u *)((void *)v8 + 32) = *(uint128_u *)((void *)a1 + 48);
        *(uint128_u *)((void *)v8 + 48) = *(uint128_u *)((void *)a1 + 64);
        *(uint128_u *)((void *)v8 + 64) = *(uint128_u *)((void *)a1 + 80);
        v8->f0x50_64 = a1->f0x60_64;
        v9 = a1->f0x14_32;
        v10 = *(uint32_u *)(a1->f0x8_64 + 136) + v9;
        if (v9 < v10) {
            v11 = v9;
            for (;;) {
                v12 = *(ptr_u *)(*(uint64_u *)(a1->f0x0_64 + 1584) + (v11 << 3));
                if ((uint32_t)VCALL(v12, 79)(v12, 0) /* likely */ != 1) break;
                v11 = v11 + 1;
                if (v11 >= v10) goto L_b9;
            }
            a1->f0x18_32 = 0;
        }
    L_b9:
        *(uint64_u *)(a1->f0x0_64 + 1320) = v4;
        v13 = a1->f0x0_64 + 1720;
        v14 = *(uint32_u *)v13;
        *(uint32_u *)v13 = ((v14 ^ v5) & 1) ^ v14;
        if (a1->f0x18_32 != 0) {
            return;
        }
    } while ((uint32_t)sub_140effdd0(a1->f0x0_64, a1->f0x8_64, a1->f0x10_32, v1) != 0);
    a1->f0x18_32 = 0;
    return;
}
