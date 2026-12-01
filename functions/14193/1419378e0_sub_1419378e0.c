/* sub_1419378e0 @ 0x1419378e0
 * source (likely, from 1 reporter call): d:\depot\projectx\bc2\ue3\development\external\physx\lowlevel\common\include\utils\PxcPool.h:269
 * 144 bytes, 6 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a017f0
 * calls:
 *   0x141937916 sub_14194c6d0
 *   0x141937930 sub_1417dc5f0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a3a80 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowleve..."
 * interface:
 *   signature: i64@rax sub_1419378e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419378e0_0 (likely: the first parameter of 17 functions, structs.tsv)
 */
struct s_1419378e0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419378e0_0) == 48, "");

// 0x1419378e0 sub_1419378e0 (144 bytes)
// likely: the result (heuristic)
struct s_1419378e0_0 *sub_1419378e0(struct s_1419378e0_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    a1->f0x0_32 = a3;
    a1->f0x4_32 = a4;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x28_64 = (uint64_t)a2;
    sub_14194c6d0((void *)a1 + 48);
    a1->f0x20_64 = sub_1417dc5f0((uint64_t)a1->f0x4_32 << 3, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcPool.h", 269) /* likely */;
    a1->f0xc_32 = 0;
    if (a1->f0x4_32 < 2) {
        return a1;
    }
    a1->f0xc_32 = 0;
    v1 = a1->f0x0_32;
    if (v1 != 1) {
        v2 = 0;
        do {
            v3 = v2 + 1;
            v2 = v3;
        } while (v1 != (uint32_t)1 << ((uint8_t)v2 & 0x1f));
        a1->f0xc_32 = v3;
    }
    return a1;
}
