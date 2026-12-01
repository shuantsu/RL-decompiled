/* sub_140613560 @ 0x140613560
 * 229 bytes, 14 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140613580 sub_140339260
 *   0x14061358c sub_14033a3c0
 *   0x1406135a4 sub_1403bd850
 * structure: 8 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141c3dea0 u"Engine.AudioDevice.ESoundClassName"
 * globals:
 *   0x1423de370 g_1423de370 read|write 8
 * interface:
 *   signature: i64@rax sub_140613560(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140613560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140613560_0) == 156, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140613560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140613560_32) == 124, "");

// 0x140613560 sub_140613560 (229 bytes)
// likely: the result (heuristic)
uint64_t sub_140613560(struct s_140613560_0 *a1)
{
    void *v1, *v8, *v10;
    struct s_140613560_32 *v2;
    uint64_t v3, v5, v6, v7, v9, v12;
    int32_t v4, v13;
    int64_t v11;

    v1 = *(ptr_u *)&g_1423de370;
    if (v1 == NULL) {
        *(uint64_u *)&g_1423de370 = sub_140339260(u"Core");
        sub_14033a3c0();
        v1 = *(ptr_u *)&g_1423de370;
    }
    v2 = (struct s_140613560_32 *)sub_1403bd850(v1, 0, u"Engine.AudioDevice.ESoundClassName", 0);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if ((int32_t)a1->f0x98_32 < 1) {
        return (uint64_t)v2;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = v2->f0x70_64;
        v6 = v5 + ((int64_t)(int32_t)v2->f0x78_32 << 3);
        v7 = a1->f0x90_64 + v3;
        v8 = (void *)(v7 + 4);
        v9 = *(uint64_u *)v8;
        v10 = (void *)v5;
        while ((uint64_t)v10 < v6) {
            if (*(uint64_u *)v10 == v9) {
                v11 = (uint64_t)v10 - v5;
                if ((uint32_t)((uint64_t)v11 >> 3) == -1) break;
                v12 = v11 >> 3;
                goto continue_b10;
            }
            v10 = v10 + 8;
        }
        *(uint64_u *)v8 = 860;
        v12 = 768;
    continue_b10:
        *(uint8_t *)v7 = v12;
        v13 = v4 + 1;
        v3 = v3 + 28;
        v4 = v13;
    } while (v4 < (int32_t)a1->f0x98_32);
    return v12;
}
