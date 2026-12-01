/* sub_1405fd7c0 @ 0x1405fd7c0
 * 112 bytes, 14 blocks, 33 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140605830
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1405fd7c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405fd7c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64; /* struct s_1405fd7c0_32 * */
    uint64_t f0x190_64; /* pointer */
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[4];
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fd7c0_0) == 420, "");

struct s_1405fd7c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64; /* pointer */
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fd7c0_32) == 412, "");

// 0x1405fd7c0 sub_1405fd7c0 (112 bytes)
// likely: that there is no result (heuristic)
void sub_1405fd7c0(struct s_1405fd7c0_0 *a1, uint64_t a2)
{
    struct s_1405fd7c0_32 *v1;
    int32_t v2, v5, v6, v8;
    void *v3, *v7;
    uint32_t v4;

    v1 = (struct s_1405fd7c0_32 *)a1->f0x188_64;
    if (v1 == NULL) {
        v2 = a1->f0x198_32;
        if (v2 < 1) {
            return;
        }
        v3 = (void *)a1->f0x190_64;
        v4 = 0;
        while (*(uint64_u *)v3 != a2) {
            v5 = v4 + 1;
            if (v5 >= v2) {
                return;
            }
            v3 = v3 + 112;
            v4 = v5;
        }
    } else {
        v6 = v1->f0x198_32;
        if (v6 < 1) {
            return;
        }
        v7 = (void *)v1->f0x190_64;
        v4 = 0;
        while (*(uint64_u *)v7 != a2) {
            v8 = v4 + 1;
            if (v8 >= v6) {
                return;
            }
            v7 = v7 + 112;
            v4 = v8;
        }
    }
    if (v4 == a1->f0x1a0_32) {
        return;
    }
    a1->f0x1a0_32 = v4;
    sub_140605830(a1); return;
}
