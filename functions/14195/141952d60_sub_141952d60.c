/* sub_141952d60 @ 0x141952d60
 * source (likely, from 3 reporter calls): d:\depot\projectx\bc2\ue3\development\external\physx\lowlevel\common\include\utils\PxcArray.h:62
 * 190 bytes, 7 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141952d8b sub_1417dc600
 *   0x141952daa sub_1417dc600
 *   0x141952dc9 sub_1417dc600
 *   0x141952dd6 sub_14196b6b0
 *   0x141952de3 class_1420a59f0::class_1420a59f0 (2)
 *   0x141952ded sub_14194c6f0
 *   0x141952df7 sub_14194c6f0
 *   0x141952e01 sub_14194c6f0
 *   0x141952e0b sub_141955ca0
 * tail calls:
 *   sub_14194c6f0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a4640 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowleve..."
 * interface:
 *   signature: void sub_141952d60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141952d60_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141952d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
    uint8_t _pad_0x1b0[16];
    uint64_t f0x1c0_64;
    uint8_t _pad_0x1c8[8];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141952d60_0) == 472, "");

// 0x141952d60 sub_141952d60 (190 bytes)
// likely: that there is no result (heuristic)
void sub_141952d60(struct s_141952d60_0 *a1)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if (a1->f0x1d0_64 != 0) {
        sub_1417dc600();
    }
    if (a1->f0x1c0_64 != 0) {
        sub_1417dc600();
    }
    if (a1->f0x1a8_64 != 0) {
        sub_1417dc600();
    }
    sub_14196b6b0((void *)a1 + 296);
    class_1420a59f0__ctor_2((struct class_1420a59f0 *)((uint64_t)a1 + 136));
    sub_14194c6f0((void *)a1 + 120);
    sub_14194c6f0((void *)a1 + 104);
    sub_14194c6f0((void *)a1 + 88);
    sub_141955ca0((void *)a1 + 24);
    sub_14194c6f0(a1); return;
}
