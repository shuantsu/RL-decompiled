/* sub_140732380 @ 0x140732380
 * 177 bytes, 8 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14073240f sub_1403800d0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140732380(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140732380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140732380_32 * */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140732380_0) == 116, "");

struct s_140732380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140732380_32) == 8, "");

// 0x140732380 sub_140732380 (177 bytes)
// likely: the result (heuristic)
uint64_t sub_140732380(struct s_140732380_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    int32_t v5;

    v1 = a1->f0x70_32;
    if (v1 == 0) {
        *(uint32_u *)a2 = 0;
        *(uint32_u *)a3 = 0;
        return 0;
    }
    *(uint32_u *)a2 = *(uint32_u *)(a1->f0x68_64 + 4);
    v2 = *(uint32_u *)(a1->f0x68_64 + 4);
    *(uint32_u *)a3 = v2;
    if (v1 == 1) {
        return v2;
    }
    if ((int32_t)a1->f0x70_32 < 2) {
        v3 = v2;
    } else {
        v4 = 1;
        do {
            sub_1403800d0((int64_t)(int32_t)(v4 - 1) * 28 + a1->f0x68_64, (int64_t)(int32_t)v4 * 28 + a1->f0x68_64, a2, a3, /*out rax*/ &v3);
            v5 = (uint32_t)v4 + 1;
            v4 = (uint32_t)v5;
        } while (v5 < (int32_t)a1->f0x70_32);
    }
    return v3;
}
