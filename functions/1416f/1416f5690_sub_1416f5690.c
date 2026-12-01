/* sub_1416f5690 @ 0x1416f5690
 * 201 bytes, 8 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f56be strncmp (import)
 *   0x1416f56ce strchr (import)
 *   0x1416f56ef strchr (import)
 *   0x1416f5706 strchr (import)
 *   0x1416f5724 sub_1416e8fe0
 *   0x1416f573f sub_1416e8fe0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142062328 "HTTP"
 *   0x142062458 "The requested URL returned error: %d"
 *   0x142062af8 "The requested URL returned error: %s"
 * interface:
 *   signature: void sub_1416f5690(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416f5690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64;
    uint8_t _pad_0x170[8];
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f5690_0) == 380, "");

struct s_1416f5690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f5690_32) == 2, "");

// 0x1416f5690 sub_1416f5690 (201 bytes)
// likely: that there is no result (heuristic)
void sub_1416f5690(struct s_1416f5690_0 *a1)
{
    uint64_t v1, v2;
    struct s_1416f5690_32 *v3;
    void *v4;
    uint8_t v5;

    v1 = a1->f0x168_64;
    v2 = strncmp(v1, "HTTP", 4) /* likely */;
    if ((uint32_t)v2 != 0) {
        sub_1416e8fe0(a1, "The requested URL returned error: %d", a1->f0x178_32) /* likely */;
        return;
    }
    v3 = (struct s_1416f5690_32 *)strchr(v1, (uint32_t)(v2 + 32)) /* likely */;
    if (v3 == NULL) {
        sub_1416e8fe0(a1, "The requested URL returned error: %d", a1->f0x178_32) /* likely */;
        return;
    }
    if (v3->f0x1_8 != 0) {
        v4 = (void *)strchr((void *)v3 + 1, 13) /* likely */;
        if (v4 != NULL) {
            v5 = 13;
        } else {
            v4 = (void *)strchr((void *)v3 + 1, (uint32_t)((uint64_t)v4 + 10)) /* likely */;
            if (v4 == NULL) {
                sub_1416e8fe0(a1, "The requested URL returned error: %d", a1->f0x178_32) /* likely */;
                return;
            }
            v5 = 10;
        }
        *(uint8_t *)v4 = 0;
        sub_1416e8fe0(a1, "The requested URL returned error: %s", (void *)v3 + 1) /* likely */;
        *(uint8_t *)v4 = v5;
        return;
    }
    sub_1416e8fe0(a1, "The requested URL returned error: %d", a1->f0x178_32) /* likely */;
    return;
}
