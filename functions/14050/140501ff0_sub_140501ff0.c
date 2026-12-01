/* sub_140501ff0 @ 0x140501ff0
 * 394 bytes, 12 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14050201a sub_1409b5fd0
 *   0x14050202a sub_140501f70
 *   0x140502050 (indirect)
 *   0x140502066 (indirect)
 *   0x14050207f (indirect)
 *   0x14050209b (indirect)
 *   0x1405020bf sub_140555620
 *   0x1405020df (indirect)
 *   0x14050212a sub_1403963c0
 *   0x140502141 sub_140324820
 *   0x140502156 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bd56c0 u"Couldn't find Shader %s for Material Resource %s!\n\t\tWith VF=..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: i64@rax sub_140501ff0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140501ff0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140501ff0_2) == 56, "");

struct s_140501ff0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[216];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140501ff0_1) == 248, "");

struct s_140501ff0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* struct s_1409b5fd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140501ff0_0) == 152, "");

struct s_1409b5fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_140501f70_0; /* likely: accessed elsewhere (types.h) */

struct s_140501ff0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140501ff0_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140501ff0 sub_140501ff0 (394 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140501ff0(struct s_140501ff0_0 *a1, struct s_140501ff0_1 *a2, struct s_140501ff0_2 *a3)
{
    struct s_140501f70_0 *v1;
    void *v2;
    uint64_t v3, v4, v5, v6, v8, v9, v10;
    struct s_140501ff0_32 *v7;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140501f70_0 *)sub_1409b5fd0(a1->f0x90_64, a3);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_140501f70(v1, a2);
        if (v2 != NULL) {
            return v2;
        }
    }
    v3 = VCALL(a1, 2)(a1, *(uint32_u *)&g_1422c2a40, a2, a3) /* likely */;
    v4 = ((fn_t)a3->f0x30_64)(*(uint32_u *)&g_1422c2a40, a1, a2) /* likely */;
    shadow_0 = (uint32_t)((fn_t)a2->f0xf0_64)(*(uint32_u *)&g_1422c2a40, a1, a3) /* likely */;
    VCALL(a1, 69)(a1, &local_60) /* likely */;
    v5 = *(uint32_u *)local_58 != 0 ? local_60 : (uint64_t)&g_141a682c0;
    local_68 = sub_140555620(*(uint32_u *)&g_1422c2a40, 0, 0);
    v6 = a3->f0x8_64;
    v7 = (struct s_140501ff0_32 *)VCALL(a1, 63)(a1, &local_50) /* likely */;
    if (v7->f0x8_32 == 0) {
        v8 = (uint64_t)&g_141a682c0;
    } else {
        v8 = v7->f0x0_64;
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Couldn't find Shader %s for Material Resource %s!\n\t\tWith VF=%s, Platform=%s \n\t\tShouldCache: Mat=%u, VF=%u, Shader=%u \n\t\tMaterial Usage = %s", a2->f0x10_64, v8, v6, local_68, (uint32_t)v3, (uint32_t)v4, shadow_0, v5) /* likely */;
    local_48 = 0;
    v9 = local_50;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    *(uint64_u *)local_58 = 0;
    v10 = local_60;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return v2;
}
