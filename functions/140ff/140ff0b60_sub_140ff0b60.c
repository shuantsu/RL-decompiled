/* sub_140ff0b60 @ 0x140ff0b60
 * 248 bytes, 17 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff0b9a void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140ff0ba7 class_141f1f360::class_141f1f360
 *   0x140ff0bcd sub_140ff0850
 *   0x140ff0bde void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140ff0beb class_141f1f360::class_141f1f360
 *   0x140ff0bfb sub_140fef730
 *   0x140ff0c0b sub_141000a70
 *   0x140ff0c1f sub_140ff2820
 *   0x140ff0c35 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ff0b60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff0b60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* struct class_3492 * */
    uint8_t _pad_0x118[21];
    uint8_t f0x12d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff0b60_0) == 302, "");

struct s_140fef730_0; /* likely: accessed elsewhere (types.h) */

struct class_141f1f360; /* likely: a class, its layout is in types.h */

struct s_140ff0b60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff0b60_32) == 16, "");

struct s_141000a70_0; /* likely: accessed elsewhere (types.h) */

struct s_140ff0b60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_3492 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff0b60_33) == 16, "");

// 0x140ff0b60 sub_140ff0b60 (248 bytes)
// likely: the result (heuristic)
void *sub_140ff0b60(struct s_140ff0b60_0 *a1, struct s_140fef730_0 *a2)
{
    void *v1;
    struct s_140ff0b60_32 *v2;
    struct class_141f1f360 *v3;
    struct class_141f1f360 *v4, *v7;
    struct s_141000a70_0 *v5;
    struct s_140ff0b60_33 *v6;

    if ((int8_t)a1->f0x12d_8 > -1) {
        v1 = (void *)a1 + 256;
        v2 = (struct s_140ff0b60_32 *)sub_140ff0850(v1, a2);
        if (v2 == NULL) {
            v3 = (struct class_141f1f360 *)AK__MemoryMgr__Malloc(0, 16) /* likely */;
            if (v3 == NULL) {
                return NULL;
            }
            v4 = (struct class_141f1f360 *)class_141f1f360__ctor(v3);
            if (v4 == NULL) {
                return NULL;
            }
            v5 = (struct s_141000a70_0 *)sub_140fef730(a2);
            if (v5 != NULL) {
                if ((uint32_t)sub_141000a70(v5, a1) == 1) {
                    v6 = (struct s_140ff0b60_33 *)sub_140ff2820(v1, a2);
                    if (v6 != NULL) {
                        v6->f0x8_64 = (uint64_t)v4;
                        return (void *)v4;
                    }
                }
            }
            v4->vt->vf1__purecall(v4) /* likely */;
            return NULL;
        }
        v4 = (struct class_141f1f360 *)v2->f0x8_64;
    } else {
        v4 = (struct class_141f1f360 *)a1->f0x110_64;
        if (v4 == NULL) {
            v7 = (struct class_141f1f360 *)AK__MemoryMgr__Malloc(0, 16) /* likely */;
            if (v7 == NULL) {
                a1->f0x110_64 = 0;
                v4 = NULL;
            } else {
                v4 = (struct class_141f1f360 *)class_141f1f360__ctor(v7);
                a1->f0x110_64 = (uint64_t)v4;
            }
        }
    }
    return (void *)v4;
}
