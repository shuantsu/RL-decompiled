/* sub_14195f670 @ 0x14195f670
 * source (likely, from 2 reporter calls): ..\..\software\src\PxsDynamics.cpp:79, d:\depot\projectx\bc2\ue3\development\external\physx\lowlevel\software\include\PxsSubTask.h:126
 * 217 bytes, 6 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14195f68e (indirect)
 *   0x14195f6a5 sub_1417dc600
 *   0x14195f6f3 sub_1417dc600
 *   0x14195f705 sub_1419601d0
 *   0x14195f712 sub_14195fff0
 *   0x14195f71c sub_1419600e0
 *   0x14195f726 sub_1419774a0
 *   0x14195f730 sub_14194c6f0
 * tail calls:
 *   sub_14195ff00
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a3ae0 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowleve..."
 *   0x1420a4fe0 "..\\..\\software\\src\\PxsDynamics.cpp"
 * interface:
 *   signature: void sub_14195f670(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14195f670_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14195f670_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[192];
    uint64_t f0x138_64;
    uint8_t _pad_0x140[24];
    uint64_t f0x158_64; /* pointer */
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195f670_0) == 356, "");

// 0x14195f670 sub_14195f670 (217 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void sub_14195f670(struct s_14195f670_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)a1->f0x70_64;
    VCALL(v1, 0)(v1, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
    sub_1417dc600();
    do {
        v2 = a1->f0x160_32;
        a1->f0x160_32 = v2 == -1 ? 0 : v2;
    } while (v2 != -1);
    v3 = (void *)a1->f0x158_64;
    a1->f0x158_64 = 0;
    a1->f0x160_32 = 0xffffffff;
    while (v3 != NULL) {
        v3 = *(ptr_u *)v3;
        sub_1417dc600();
    }
    sub_1419601d0((void *)a1 + 248);
    sub_14195fff0((void *)a1 + 184);
    sub_1419600e0((void *)a1 + 120);
    sub_1419774a0((void *)a1 + 88);
    sub_14194c6f0((void *)a1 + 72);
    sub_14195ff00((void *)a1 + 8); return;
}
