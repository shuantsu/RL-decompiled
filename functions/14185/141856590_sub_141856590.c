/* sub_141856590 @ 0x141856590
 * source (likely, from 1 reporter call): ..\..\common\src\platform\PxcPoolMalloc.cpp:126
 * 283 bytes, 14 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418565af EnterCriticalSection (import)
 *   0x1418565b8 LeaveCriticalSection (import)
 *   0x141856696 sub_1417dc600
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090728 "..\\..\\common\\src\\platform\\PxcPoolMalloc.cpp"
 * globals:
 *   0x14255b958 g_14255b958 read 8
 * interface:
 *   signature: void sub_141856590(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141856590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141856590_32) == 72, "");

struct s_141856590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141856590_33) == 104, "");

struct s_141856590_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141856590_34) == 136, "");

struct s_141856590_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141856590_35) == 168, "");

// 0x141856590 sub_141856590 (283 bytes)
// likely: that there is no result (heuristic)
void sub_141856590(void *a1, uint64_t a2)
{
    uint64_t v1;
    struct s_141856590_35 *v2;
    struct s_141856590_34 *v3;
    struct s_141856590_33 *v4;
    struct s_141856590_32 *v5;

    v1 = *(uint64_u *)&g_14255b958;
    EnterCriticalSection(v1) /* likely */;
    LeaveCriticalSection(v1) /* likely */;
    if (a2 > 4) {
        if (a2 > 8) {
            if (a2 > 16) {
                if (a2 > 32) {
                    sub_1417dc600();
                } else {
                    v2 = *(ptr_u *)&g_14255b958;
                    if (a1 != NULL) {
                        *(uint64_u *)a1 = v2->f0xa0_64;
                        v2->f0xa0_64 = (uint64_t)a1;
                        return;
                    }
                }
            } else {
                v3 = *(ptr_u *)&g_14255b958;
                if (a1 != NULL) {
                    *(uint64_u *)a1 = v3->f0x80_64;
                    v3->f0x80_64 = (uint64_t)a1;
                    return;
                }
            }
        } else {
            v4 = *(ptr_u *)&g_14255b958;
            if (a1 != NULL) {
                *(uint64_u *)a1 = v4->f0x60_64;
                v4->f0x60_64 = (uint64_t)a1;
                return;
            }
        }
    } else {
        v5 = *(ptr_u *)&g_14255b958;
        if (a1 != NULL) {
            *(uint64_u *)a1 = v5->f0x40_64;
            v5->f0x40_64 = (uint64_t)a1;
            return;
        }
    }
    return;
}
