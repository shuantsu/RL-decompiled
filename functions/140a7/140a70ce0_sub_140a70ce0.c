/* sub_140a70ce0 @ 0x140a70ce0
 * 264 bytes, 13 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d9cf0
 * calls:
 *   0x140a70d27 (indirect)
 *   0x140a70d57 (indirect)
 *   0x140a70d97 (indirect)
 *   0x140a70dc4 memmove (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142502000 g_142502000 read|write 4
 *   0x142502004 g_142502004 read|write 4
 *   0x142502008 g_142502008 read|write 4
 * interface:
 *   signature: i64@rax sub_140a70ce0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a70ce0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a70ce0_0) == 20, "");

// 0x140a70ce0 sub_140a70ce0 (264 bytes)
// likely: the result; parameter a3, a4 (heuristic)
void *sub_140a70ce0(struct s_140a70ce0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v6, v9;
    void *v2, *v7, *v10;
    int32_t v3, v4;
    int64_t v5;
    uint32_t v8;
    uint32_t local_28;

    *(uint32_u *)&g_142502008 = *(uint32_u *)&g_142502008 + 1;
    if (a1->f0x10_32 != 0) {
        *(uint32_u *)&g_142502004 = *(uint32_u *)&g_142502004 - 1;
        v1 = *(uint64_u *)(a1->f0x8_64 + ((int64_t)(int32_t)a1->f0x10_32 << 3) - 8);
        *(uint64_u *)a2 = v1;
        if (v1 != 0) {
            v2 = *(ptr_u *)&g_1424f43b0;
            VCALL(v2, 192)(v2, v1, a3, a4, 0) /* likely */;
        }
        local_28 = 4;
        v3 = a1->f0x10_32;
        v4 = v3 - 1;
        if (v4 < v3) {
            v5 = v4;
            do {
                v6 = *(uint64_u *)(a1->f0x8_64 + (v5 << 3));
                if (v6 != 0) {
                    v7 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v7, 218)(v7, v6) /* likely */;
                }
                v5 = v5 + 1;
            } while (v5 < v3);
        }
        v8 = a1->f0x10_32;
        if (v8 != (uint32_t)v3) {
            v9 = a1->f0x8_64;
            memmove(v9 + ((int64_t)v4 << 3), v9 + ((int64_t)v3 << 3), (int64_t)(int32_t)(v8 - v3) << 3) /* likely */;
        }
        a1->f0x10_32 = a1->f0x10_32 - 1;
    } else {
        *(uint32_u *)&g_142502000 = *(uint32_u *)&g_142502000 + 1;
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 72)(v10, a2, a3, a4, 0) /* likely */;
    }
    return a2;
}
