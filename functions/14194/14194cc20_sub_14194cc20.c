/* sub_14194cc20 @ 0x14194cc20
 * source (likely, from 2 reporter calls): ..\..\common\src\utils\PxcBitMap.cpp:210-240
 * 321 bytes, 19 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14194cc77 sub_1417dc5f0
 *   0x14194cd35 sub_1417dc600
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a3e40 "..\\..\\common\\src\\utils\\PxcBitMap.cpp"
 * interface:
 *   signature: void sub_14194cc20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14194cc20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194cc20_1) == 12, "");

struct s_14194cc20_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194cc20_2) == 12, "");

struct s_14194cc20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194cc20_0) == 12, "");

// 0x14194cc20 sub_14194cc20 (321 bytes)
// likely: that there is no result (heuristic)
void sub_14194cc20(struct s_14194cc20_0 *a1, struct s_14194cc20_1 *a2, struct s_14194cc20_2 *a3)
{
    uint32_t v1, v2, v6, v7, v11, v13, v17, v19;
    void *v3, *v4;
    uint64_t v5, v8, v9, v10, v12, v14, v15, v16, v18;

    v1 = a2->f0x8_32;
    v2 = v1 < a3->f0x8_32 ? a3->f0x8_32 : v1;
    v3 = (void *)a2->f0x0_64;
    v4 = (void *)a3->f0x0_64;
    if (v2 <= a1->f0x8_32) {
        v5 = a1->f0x0_64;
    } else {
        v5 = sub_1417dc5f0((uint64_t)v2 << 2, "..\\..\\common\\src\\utils\\PxcBitMap.cpp", 210) /* likely */;
    }
    v6 = a2->f0x8_32;
    v7 = a3->f0x8_32;
    if (v6 >= v7) {
        if (v7 == 0) {
            v8 = 0;
        } else {
            v9 = 0;
            do {
                v10 = v9 << 2;
                v11 = (uint32_t)v9 + 1;
                *(uint32_u *)(v10 + v5) = ~(*(uint32_u *)(v4 + v10) | *(uint32_u *)(v3 + v10));
                v9 = v11;
            } while (v11 < a3->f0x8_32);
            v8 = v11;
        }
        if ((uint32_t)v8 < a2->f0x8_32) {
            do {
                v12 = v8 << 2;
                v13 = (uint32_t)v8 + 1;
                *(uint32_u *)(v12 + v5) = ~*(uint32_u *)(v3 + v12);
                v8 = v13;
            } while (v13 < a2->f0x8_32);
        }
    } else {
        if (v6 == 0) {
            v14 = 0;
        } else {
            v15 = 0;
            do {
                v16 = v15 << 2;
                v17 = (uint32_t)v15 + 1;
                *(uint32_u *)(v16 + v5) = ~(*(uint32_u *)(v4 + v16) | *(uint32_u *)(v3 + v16));
                v15 = v17;
            } while (v17 < a2->f0x8_32);
            v14 = v17;
        }
        if ((uint32_t)v14 < a3->f0x8_32) {
            do {
                v18 = v14 << 2;
                v19 = (uint32_t)v14 + 1;
                *(uint32_u *)(v18 + v5) = ~*(uint32_u *)(v4 + v18);
                v14 = v19;
            } while (v19 < a3->f0x8_32);
        }
    }
    if (v2 > a1->f0x8_32) {
        if (a1->f0x0_64 != 0) {
            sub_1417dc600();
        }
        a1->f0x0_64 = v5;
        a1->f0x8_32 = v2;
    }
    return;
}
