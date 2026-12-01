/* sub_1419384b0 @ 0x1419384b0
 * source (likely, from 1 reporter call): d:\depot\projectx\bc2\ue3\development\external\physx\lowlevel\software\include\PxsSubTask.h:198
 * 155 bytes, 6 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419384cf sub_1417dc5f0
 * structure: 3 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a3ae0 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowleve..."
 * interface:
 *   signature: i64@rax sub_1419384b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419384b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419384b0_0) == 28, "");

// 0x1419384b0 sub_1419384b0 (155 bytes)
// likely: the result (heuristic)
void *sub_1419384b0(struct s_1419384b0_0 *a1)
{
    uint64_t v1, v3, v4;
    void *v2;
    uint32_t v5, v6;

    v1 = sub_1417dc5f0(8968, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\software\\include\\PxsSubTask.h", 198) /* likely */;
    v2 = (void *)(v1 + 560);
    v3 = 31;
    do {
        v4 = (uint64_t)v2 != 272 ? (uint64_t)v2 : 0;
        do {
            v5 = a1->f0x8_32;
            a1->f0x8_32 = v5 == -1 ? 0 : v5;
        } while (v5 != -1);
        *(uint64_u *)v4 = a1->f0x0_64;
        a1->f0x0_64 = v4;
        a1->f0x8_32 = 0xffffffff;
        v2 = v2 + 280;
        v3 = v3 - 1;
    } while (v3 != 0);
    do {
        v6 = a1->f0x18_32;
        a1->f0x18_32 = v6 == -1 ? 0 : v6;
    } while (v6 != -1);
    *(uint64_u *)v1 = a1->f0x10_64;
    a1->f0x10_64 = v1;
    a1->f0x18_32 = 0xffffffff;
    return (void *)(v1 + 8);
}
