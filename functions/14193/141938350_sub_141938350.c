/* sub_141938350 @ 0x141938350
 * source (likely, from 1 reporter call): d:\depot\projectx\bc2\ue3\development\external\physx\lowlevel\software\include\PxsSubTask.h:126
 * 84 bytes, 6 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141938393 sub_1417dc600
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a3ae0 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowleve..."
 * interface:
 *   signature: i64@rax sub_141938350(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141938350_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141938350_0) == 28, "");

// 0x141938350 sub_141938350 (84 bytes)
// likely: the result (heuristic)
uint64_t sub_141938350(struct s_141938350_0 *a1)
{
    uint32_t v1;
    bool v2;
    void *v3;
    uint64_t v4;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    do {
        v1 = a1->f0x18_32;
        v2 = v1 == -1;
        a1->f0x18_32 = v2 ? 0 : v1;
    } while (v1 != -1);
    v3 = (void *)a1->f0x10_64;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0xffffffff;
    if (v3 == NULL) {
        v4 = v2 ? 0xffffffff : (uint64_t)v1;
    } else {
        do {
            v3 = *(ptr_u *)v3;
            v4 = sub_1417dc600();
        } while (v3 != NULL);
    }
    return v4;
}
