/* sub_140a96400 @ 0x140a96400
 * 189 bytes, 6 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a96445 (indirect)
 *   0x140a9647d sub_1402edb20
 *   0x140a964b5 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * strings:
 *   0x141d2c768 u"TemporalAAMemoryReserve"
 *   0x141d2c798 u"TextureStreaming"
 * globals:
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b9700 g_1423b9700 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fb470 g_1424fb470 read 8
 * interface:
 *   signature: void sub_140a96400(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a96400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2844];
    uint32_t f0xb1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a96400_0) == 2848, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct class_141c4b790; /* likely: a class, its layout is in types.h */

// 0x140a96400 sub_140a96400 (189 bytes)
// likely: that there is no result (heuristic)
void sub_140a96400(struct s_140a96400_0 *a1)
{
    uint32_t v1;
    void *v2;
    struct s_1402ec580_0 *v3;
    int32_t v4;
    float v5;
    struct class_141c4b790 *v6;
    uint32_t local_18;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (*(uint64_u *)&g_1424fb470 == 0) {
        return;
    }
    v1 = a1->f0xb1c_32;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        local_18 = v1;
        shadow_2 = v1;
        shadow_3 = v1;
        if ((uint32_t)VCALL(v2, 31)(v2, &local_18, &shadow_2, &shadow_3) /* likely */ != 0) {
            v3 = *(ptr_u *)&g_1423b0d78;
            shadow_1 = 0x40800000;
            sub_1402edb20(v3, u"TextureStreaming", u"TemporalAAMemoryReserve", &shadow_1, &g_1423b9700);
            v4 = shadow_2;
            v5 = as_f32(shadow_1) * 1024.0f * 1024.0f;
            if (v4 < (int32_t)f32_to_i32_trunc(v5)) {
                v6 = *(ptr_u *)&g_1424fb470;
                v6->vt->vf9_Bytes(v6, (uint32_t)(4194304 - v4), v5) /* likely */;
            }
        }
    }
    return;
}
