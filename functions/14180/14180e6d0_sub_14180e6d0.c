/* sub_14180e6d0 @ 0x14180e6d0
 * source (likely, from 1 reporter call): ..\..\Physics\src\SceneManager.cpp
 * 185 bytes, 16 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180e732 sub_141813510
 *   0x14180e77e sub_141748260
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142081578 "..\\..\\Physics\\src\\SceneManager.cpp"
 *   0x142081668 "Warning: error in HSM swapBuffers!\n"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_14180e6d0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14180e6d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[17];
    uint8_t f0x59_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180e6d0_0) == 90, "");

struct s_14180e6d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[16];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint64_t f0x38_64; /* struct s_141813510_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180e6d0_32) == 64, "");

struct s_141813510_0; /* likely: accessed elsewhere (types.h) */

// 0x14180e6d0 sub_14180e6d0 (185 bytes)
// likely: that there is no result (heuristic)
void sub_14180e6d0(struct s_14180e6d0_0 *a1)
{
    uint8_t v1;
    bool v2;
    void *v3;
    uint32_t v4;
    uint64_t v5;
    struct s_14180e6d0_32 *v6;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x59_8;
    shadow_0 = 0;
    v2 = v1 == 0;
    if (v2) {
        v3 = (void *)a1->f0x40_64;
    } else {
        v3 = (void *)a1->f0x0_64;
    }
    if (v2) {
        v4 = a1->f0x38_32;
    } else {
        v4 = (int64_t)(a1->f0x8_64 - a1->f0x0_64) >> 3;
    }
    if (v4 == 0) {
        return;
    }
    v5 = v4;
    do {
        v6 = *(ptr_u *)v3;
        if (f32_lessgreater(0.0f, v6->f0x34_f32)) {
            sub_141813510(v6->f0x38_64, 1, v6->f0x20_32 == 0, &shadow_0) /* likely */;
        }
        v3 = v3 + 8;
        v5 = v5 - 1;
    } while (v5 != 0);
    if (shadow_0 != 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(206, "..\\..\\Physics\\src\\SceneManager.cpp", 1368, 0, "Warning: error in HSM swapBuffers!\n");
    }
    return;
}
