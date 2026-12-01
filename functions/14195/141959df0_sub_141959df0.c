/* sub_141959df0 @ 0x141959df0
 * source (likely, from 3 reporter calls): ..\..\common\src\collision\PxcContactCache.cpp:25, D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\utils\PxcArray.h:62
 * 181 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141959e16 sub_1417dc600
 *   0x141959e23 sub_14196ddf0
 *   0x141959e42 sub_1417dc600
 *   0x141959e61 sub_1417dc600
 *   0x141959e6e class_1420806c0::class_1420806c0 (3)
 *   0x141959e7b class_1420a2e70::class_1420a2e70 (2)
 *   0x141959e88 class_1420a2f08::class_1420a2f08 (3)
 *   0x141959e92 class_1420a2eb0::class_1420a2eb0 (3)
 * tail calls:
 *   sub_14177b830
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a3b40 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 *   0x1420a49f0 "..\\..\\common\\src\\collision\\PxcContactCache.cpp"
 * interface:
 *   signature: void sub_141959df0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141959df0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1048];
    uint64_t f0x418_64;
    uint8_t _pad_0x420[8];
    uint64_t f0x428_64;
    uint8_t _pad_0x430[8];
    uint64_t f0x438_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141959df0_0) == 1088, "");

// 0x141959df0 sub_141959df0 (181 bytes)
// likely: that there is no result (heuristic)
void sub_141959df0(struct s_141959df0_0 *a1)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    sub_1417dc600();
    sub_14196ddf0((void *)a1 + 1096);
    if (a1->f0x438_64 != 0) {
        sub_1417dc600();
    }
    if (a1->f0x428_64 != 0) {
        sub_1417dc600();
    }
    class_1420806c0__ctor_3((struct class_1420806c0 *)((uint64_t)a1 + 608));
    class_1420a2e70__ctor_2((struct class_1420a2e70 *)((uint64_t)a1 + 456));
    class_1420a2f08__ctor_3((struct class_1420a2f08 *)((uint64_t)a1 + 184));
    class_1420a2eb0__ctor_3((struct class_1420a2eb0 *)((uint64_t)a1 + 24));
    sub_14177b830(a1); return;
}
