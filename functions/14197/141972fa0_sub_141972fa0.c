/* sub_141972fa0 @ 0x141972fa0
 * source (likely, from 2 reporter calls): D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\utils\PxcArray.h:445
 * 172 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141972fce sub_1417dc5f0
 *   0x141972fe3 memcpy (import)
 *   0x141972ff8 sub_1417dc600
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a3b40 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 * globals:
 *   0x1420a5db8 g_1420a5db8 stored
 * interface:
 *   signature: void sub_141972fa0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141972fa0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141972fa0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141972fa0_0) == 16, "");

// 0x141972fa0 sub_141972fa0 (172 bytes)
// likely: that there is no result (heuristic)
void sub_141972fa0(struct s_141972fa0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v5;
    uint32_t v2, v4, v6;

    if (a1->f0x8_32 >= a2) {
        return;
    }
    v1 = sub_1417dc5f0((uint64_t)a2 * 112, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLevel\\common\\include\\utils\\PxcArray.h", 438) /* likely */;
    memcpy(v1, a1->f0x0_64, (uint64_t)a1->f0xc_32 * 112) /* likely */;
    sub_1417dc600();
    v2 = a1->f0xc_32;
    a1->f0x0_64 = v1;
    if (v2 >= a2) {
        a1->f0x8_32 = a2;
        return;
    }
    v3 = (uint64_t)v2 * 112;
    v4 = v2;
    do {
        v5 = a1->f0x0_64 + v3;
        if (v5 != 0) {
            *(ptr_u *)v5 = (void *)&g_1420a5db8;
        }
        v6 = v4 + 1;
        v3 = v3 + 112;
        v4 = v6;
    } while (v4 < a2);
    a1->f0x8_32 = a2;
    return;
}
