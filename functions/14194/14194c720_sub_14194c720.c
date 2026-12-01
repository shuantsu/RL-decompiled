/* sub_14194c720 @ 0x14194c720
 * source (likely, from 2 reporter calls): ..\..\common\src\utils\PxcBitMap.cpp:257-268
 * 176 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14194c75d sub_1417dc5f0
 *   0x14194c773 memcpy (import)
 *   0x14194c790 memset (import)
 *   0x14194c7af sub_1417dc600
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a3e40 "..\\..\\common\\src\\utils\\PxcBitMap.cpp"
 * interface:
 *   signature: void sub_14194c720(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14194c6d0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_14194c720_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194c720_1) == 12, "");

struct s_14194c720_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194c720_0) == 12, "");

// 0x14194c720 sub_14194c720 (176 bytes)
// likely: that there is no result (heuristic)
void sub_14194c720(struct s_14194c720_0 *a1, struct s_14194c720_1 *a2)
{
    uint32_t v1, v2, v4, v5;
    uint64_t v3;

    v1 = a2->f0x8_32;
    v2 = a1->f0x8_32;
    if (v1 <= v2) {
        v3 = a1->f0x0_64;
        v4 = v2;
    } else {
        v3 = sub_1417dc5f0((uint64_t)v1 << 2, "..\\..\\common\\src\\utils\\PxcBitMap.cpp", 257) /* likely */;
        v4 = v1;
    }
    memcpy(v3, a2->f0x0_64, (uint64_t)a2->f0x8_32 << 2) /* likely */;
    v5 = a2->f0x8_32;
    if (v4 > v5) {
        memset(v3 + ((uint64_t)v5 << 2), 0, (uint64_t)(v4 - v5) << 2) /* likely */;
    }
    if (v4 > a1->f0x8_32) {
        if (a1->f0x0_64 != 0) {
            sub_1417dc600();
        }
        a1->f0x0_64 = v3;
        a1->f0x8_32 = v4;
    }
    return;
}
