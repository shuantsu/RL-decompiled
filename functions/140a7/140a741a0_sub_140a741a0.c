/* sub_140a741a0 @ 0x140a741a0
 * 253 bytes, 16 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d9dc0
 * calls:
 *   0x140a741fa sub_140324c10
 *   0x140a74218 memcpy (import)
 *   0x140a74228 sub_14038f5c0
 *   0x140a7424f sub_140a6d420
 *   0x140a7427e sub_140324c10
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140a741a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a741a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a741a0_2) == 12, "");

struct s_140a6d420_1; /* likely: accessed elsewhere (types.h) */

struct class_141d2a258; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_32, f0x5c_32 */

struct s_140a6d420_0; /* likely: accessed elsewhere (types.h) */

// 0x140a741a0 sub_140a741a0 (253 bytes)
// likely: the result (heuristic)
void *sub_140a741a0(struct class_141d2a258 *a1, struct s_140a6d420_1 *a2, struct s_140a741a0_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    void *v1;
    uint32_t v2;
    bool v3;
    int32_t v4, v5;
    uint64_t v6, v9;
    struct s_140a6d420_0 *v7;
    struct s_140a6d420_0 *v8;

    v1 = (void *)a5;
    v2 = a6;
    v3 = a1 == NULL;
    if (!v3) {
        if ((void *)&a1->f0x50_64 != a3) {
            v4 = a3->f0x8_32;
            if (v4 >= 1) {
                v5 = a1->f0x58_32 + v4;
                if (v5 > (int32_t)a1->f0x5c_32) {
                    a1->f0x5c_32 = v5;
                    v6 = a1->f0x50_64;
                    if (v6 != 0 || v5 >= 1) {
                        a1->f0x50_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
                    }
                }
                memcpy(a1->f0x50_64 + ((int64_t)(int32_t)a1->f0x58_32 << 3), a3->f0x0_64, (int64_t)(int32_t)a3->f0x8_32 << 3) /* likely */;
                a1->f0x58_32 = a1->f0x58_32 + a3->f0x8_32;
            }
        }
    }
    v7 = (struct s_140a6d420_0 *)sub_14038f5c0(0x82a0) /* likely */;
    if (v7 == NULL) {
        v8 = NULL;
    } else {
        v8 = (struct s_140a6d420_0 *)sub_140a6d420(v7, a2, a4, v1, v2);
    }
    if (!v3) {
        a1->f0x58_32 = 0;
        if (a1->f0x5c_32 != 0) {
            a1->f0x5c_32 = 0;
            v9 = a1->f0x50_64;
            if (v9 != 0) {
                a1->f0x50_64 = sub_140324c10(v9, 0, 8) /* likely */;
            }
        }
    }
    return (void *)v8;
}
