/* sub_141977060 @ 0x141977060
 * source (likely, from 2 reporter calls): D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\utils\PxcArray.h:438-445
 * 206 bytes, 9 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141977092 sub_1417dc5f0
 *   0x1419770ab memcpy (import)
 *   0x1419770c0 sub_1417dc600
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a3b40 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 * globals:
 *   0x1420a5f68 g_1420a5f68 stored
 * interface:
 *   signature: void sub_141977060(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141977060_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141977060_0) == 16, "");

// 0x141977060 sub_141977060 (206 bytes)
// likely: that there is no result (heuristic)
void sub_141977060(struct s_141977060_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v5;
    uint32_t v2, v4, v6;

    if (a1->f0x8_32 >= a2) {
        return;
    }
    v1 = sub_1417dc5f0((uint64_t)a2 * 144, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLevel\\common\\include\\utils\\PxcArray.h", 438) /* likely */;
    memcpy(v1, a1->f0x0_64, (uint64_t)a1->f0xc_32 * 144) /* likely */;
    sub_1417dc600();
    v2 = a1->f0xc_32;
    a1->f0x0_64 = v1;
    if (v2 >= a2) {
        a1->f0x8_32 = a2;
        return;
    }
    v3 = (uint64_t)v2 * 144;
    v4 = v2;
    do {
        v5 = a1->f0x0_64 + v3;
        if (v5 != 0) {
            *(ptr_u *)(v5 + 120) = (void *)&g_1420a5f68;
            *(uint64_u *)(v5 + 132) = 0;
            *(uint32_u *)(v5 + 128) = 0;
        }
        v6 = v4 + 1;
        v3 = v3 + 144;
        v4 = v6;
    } while (v4 < a2);
    a1->f0x8_32 = a2;
    return;
}
