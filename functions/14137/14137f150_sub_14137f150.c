/* sub_14137f150 @ 0x14137f150
 * 281 bytes, 14 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137f175 (indirect)
 *   0x14137f17d sub_14137e420
 *   0x14137f1a1 sub_14137f2d0
 *   0x14137f1b9 sub_14135f680
 *   0x14137f1c5 sub_1413b5520
 *   0x14137f1e9 sub_14135f3c0
 *   0x14137f1f1 sub_14135f700
 *   0x14137f221 (indirect)
 *   0x14137f22a sub_14135f700
 *   0x14137f245 sub_14135f3c0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200c9a0 "Default image loader failed to load '%s'"
 *   0x14200c9d0 "Image file handler registry is not installed - can't load im..."
 *   0x14200ca18 "Can't load image %s - appropriate reader is not installed."
 * interface:
 *   signature: i64@rax sub_14137f150(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14137f150_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137f150_3) == 64, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x14137f150 sub_14137f150 (281 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14137f150(void *a1, uint32_t a2, uint64_t a3, struct s_14137f150_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    uint32_t v2;
    struct s_14135f680_0 *v3;
    void *v4, *v5, *v6, *v7, *v8, *v9;
    uint32_t local_48;
    uint64_t local_40;
    uint128_t local_38;
    uint32_t local_28;

    v1 = VCALL(a1, 1)(a1) /* likely */;
    v2 = (uint32_t)sub_14137e420(a2);
    if (v2 != 1) {
        v3 = (struct s_14135f680_0 *)a4->f0x38_64;
        if (v3 == NULL) {
            v4 = (void *)a5;
            if (v4 == NULL) {
                v5 = NULL;
            } else {
                sub_14135f3c0(v4, "Image file handler registry is not installed - can't load image data") /* likely */;
                v5 = NULL;
            }
        } else {
            sub_14135f680(v3);
            v6 = (void *)sub_1413b5520((void *)v3 + 24, v2);
            if (v6 != NULL) {
                local_40 = a6;
                v7 = *(ptr_u *)v6;
                local_48 = 0;
                local_38 = 0;
                local_28 = 0;
                v5 = (void *)VTCALL(v7, 5)(v6, a1, &local_48) /* likely */;
            } else {
                v8 = (void *)a5;
                if (v8 != NULL) {
                    sub_14135f3c0(v8, "Can't load image %s - appropriate reader is not installed.", v1) /* likely */;
                    sub_14135f700(v3);
                    return NULL;
                }
                v5 = NULL;
            }
            sub_14135f700(v3);
        }
    } else {
        v9 = (void *)a5;
        if (v9 != NULL) {
            sub_14137f2d0(v9, "Default image loader failed to load '%s'", v1) /* likely */;
        }
        v5 = NULL;
    }
    return v5;
}
