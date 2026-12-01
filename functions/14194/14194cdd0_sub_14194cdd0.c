/* sub_14194cdd0 @ 0x14194cdd0
 * source (likely, from 2 reporter calls): ..\..\common\src\utils\PxcBitMap.cpp:48-50
 * 122 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14194ce01 sub_1417dc5f0
 *   0x14194ce1e sub_1417dc600
 * tail calls:
 *   memset
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a3e40 "..\\..\\common\\src\\utils\\PxcBitMap.cpp"
 * interface:
 *   signature: void sub_14194cdd0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14194c6d0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_14194cdd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194cdd0_0) == 12, "");

// 0x14194cdd0 sub_14194cdd0 (122 bytes)
// likely: that there is no result (heuristic)
void sub_14194cdd0(struct s_14194cdd0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a2 >> 5;
    if (v1 >= a1->f0x8_32) {
        v2 = v1 + 1;
        v3 = sub_1417dc5f0((uint64_t)v2 << 2, "..\\..\\common\\src\\utils\\PxcBitMap.cpp", 48) /* likely */;
        if (a1->f0x0_64 != 0) {
            sub_1417dc600();
        }
        a1->f0x0_64 = v3;
        a1->f0x8_32 = v2;
    }
    memset(a1->f0x0_64, 0, (uint64_t)a1->f0x8_32 << 2) /* likely */; return;
}
